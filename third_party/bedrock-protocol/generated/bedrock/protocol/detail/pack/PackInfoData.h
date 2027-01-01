#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/pack/ContentIdentity.h>
#include <bedrock/protocol/detail/pack/PackIdVersion.h>

namespace bedrock::protocol {

namespace v407 {

struct PackInfoData {
    ::bedrock::protocol::v407::PackIdVersion pack_id_version{};
    std::uint64_t pack_size{};
    std::string content_key{};
    std::string subpack_name{};
    ::bedrock::protocol::ContentIdentity content_identity{};
    bool has_scripts{};

    friend bool operator==(const PackInfoData &, const PackInfoData &) = default;
};

}  // namespace v407

namespace v422 {

struct PackInfoData {
    ::bedrock::protocol::v407::PackIdVersion pack_id_version{};
    std::uint64_t pack_size{};
    std::string content_key{};
    std::string subpack_name{};
    ::bedrock::protocol::ContentIdentity content_identity{};
    bool has_scripts{};
    bool is_ray_tracing_capable{};

    friend bool operator==(const PackInfoData &, const PackInfoData &) = default;
};

}  // namespace v422

namespace v712 {

struct PackInfoData {
    ::bedrock::protocol::v407::PackIdVersion pack_id_version{};
    std::uint64_t pack_size{};
    std::string content_key{};
    std::string subpack_name{};
    ::bedrock::protocol::ContentIdentity content_identity{};
    bool has_scripts{};
    bool is_addon_pack{};
    bool is_ray_tracing_capable{};

    friend bool operator==(const PackInfoData &, const PackInfoData &) = default;
};

}  // namespace v712

namespace v748 {

struct PackInfoData {
    ::bedrock::protocol::v407::PackIdVersion pack_id_version{};
    std::uint64_t pack_size{};
    std::string content_key{};
    std::string subpack_name{};
    ::bedrock::protocol::ContentIdentity content_identity{};
    bool has_scripts{};
    bool is_addon_pack{};
    bool is_ray_tracing_capable{};
    std::string cdn_url{};

    friend bool operator==(const PackInfoData &, const PackInfoData &) = default;
};

}  // namespace v748

struct PackInfoData {
    ::bedrock::protocol::PackIdVersion pack_id_version{};
    std::uint64_t pack_size{};
    std::string content_key{};
    std::string subpack_name{};
    ::bedrock::protocol::ContentIdentity content_identity{};
    bool has_scripts{};
    bool is_addon_pack{};
    bool is_ray_tracing_capable{};
    std::string cdn_url{};

    friend bool operator==(const PackInfoData &, const PackInfoData &) = default;
};

namespace detail {

template <int V>
struct PackInfoData_;

template <int V> requires (V >= 407 && V < 422)
struct PackInfoData_<V> { using type = ::bedrock::protocol::v407::PackInfoData; };

template <int V> requires (V >= 422 && V < 712)
struct PackInfoData_<V> { using type = ::bedrock::protocol::v422::PackInfoData; };

template <int V> requires (V >= 712 && V < 748)
struct PackInfoData_<V> { using type = ::bedrock::protocol::v712::PackInfoData; };

template <int V> requires (V >= 748 && V < 766)
struct PackInfoData_<V> { using type = ::bedrock::protocol::v748::PackInfoData; };

template <int V> requires (V >= 766 && V <= 2259)
struct PackInfoData_<V> { using type = ::bedrock::protocol::PackInfoData; };

}  // namespace detail

template <int V> using PackInfoData_ = typename detail::PackInfoData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::PackInfoData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::PackInfoData>{"PackInfoData"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v407::PackInfoData>{{
    "pack_id_version",
    "pack_size",
    "content_key",
    "subpack_name",
    "content_identity",
    "has_scripts",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::PackInfoData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pack_id_version;
        }
        else if constexpr (I == 1) {
            return value.pack_size;
        }
        else if constexpr (I == 2) {
            return value.content_key;
        }
        else if constexpr (I == 3) {
            return value.subpack_name;
        }
        else if constexpr (I == 4) {
            return value.content_identity;
        }
        else {
            return value.has_scripts;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v422::PackInfoData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v422::PackInfoData>{"PackInfoData"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v422::PackInfoData>{{
    "pack_id_version",
    "pack_size",
    "content_key",
    "subpack_name",
    "content_identity",
    "has_scripts",
    "is_ray_tracing_capable",
}};

template <>
struct field_accessor<::bedrock::protocol::v422::PackInfoData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pack_id_version;
        }
        else if constexpr (I == 1) {
            return value.pack_size;
        }
        else if constexpr (I == 2) {
            return value.content_key;
        }
        else if constexpr (I == 3) {
            return value.subpack_name;
        }
        else if constexpr (I == 4) {
            return value.content_identity;
        }
        else if constexpr (I == 5) {
            return value.has_scripts;
        }
        else {
            return value.is_ray_tracing_capable;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::PackInfoData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::PackInfoData>{"PackInfoData"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v712::PackInfoData>{{
    "pack_id_version",
    "pack_size",
    "content_key",
    "subpack_name",
    "content_identity",
    "has_scripts",
    "is_addon_pack",
    "is_ray_tracing_capable",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::PackInfoData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pack_id_version;
        }
        else if constexpr (I == 1) {
            return value.pack_size;
        }
        else if constexpr (I == 2) {
            return value.content_key;
        }
        else if constexpr (I == 3) {
            return value.subpack_name;
        }
        else if constexpr (I == 4) {
            return value.content_identity;
        }
        else if constexpr (I == 5) {
            return value.has_scripts;
        }
        else if constexpr (I == 6) {
            return value.is_addon_pack;
        }
        else {
            return value.is_ray_tracing_capable;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v748::PackInfoData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v748::PackInfoData>{"PackInfoData"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v748::PackInfoData>{{
    "pack_id_version",
    "pack_size",
    "content_key",
    "subpack_name",
    "content_identity",
    "has_scripts",
    "is_addon_pack",
    "is_ray_tracing_capable",
    "cdn_url",
}};

template <>
struct field_accessor<::bedrock::protocol::v748::PackInfoData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pack_id_version;
        }
        else if constexpr (I == 1) {
            return value.pack_size;
        }
        else if constexpr (I == 2) {
            return value.content_key;
        }
        else if constexpr (I == 3) {
            return value.subpack_name;
        }
        else if constexpr (I == 4) {
            return value.content_identity;
        }
        else if constexpr (I == 5) {
            return value.has_scripts;
        }
        else if constexpr (I == 6) {
            return value.is_addon_pack;
        }
        else if constexpr (I == 7) {
            return value.is_ray_tracing_capable;
        }
        else {
            return value.cdn_url;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PackInfoData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PackInfoData>{"PackInfoData"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::PackInfoData>{{
    "pack_id_version",
    "pack_size",
    "content_key",
    "subpack_name",
    "content_identity",
    "has_scripts",
    "is_addon_pack",
    "is_ray_tracing_capable",
    "cdn_url",
}};

template <>
struct field_accessor<::bedrock::protocol::PackInfoData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pack_id_version;
        }
        else if constexpr (I == 1) {
            return value.pack_size;
        }
        else if constexpr (I == 2) {
            return value.content_key;
        }
        else if constexpr (I == 3) {
            return value.subpack_name;
        }
        else if constexpr (I == 4) {
            return value.content_identity;
        }
        else if constexpr (I == 5) {
            return value.has_scripts;
        }
        else if constexpr (I == 6) {
            return value.is_addon_pack;
        }
        else if constexpr (I == 7) {
            return value.is_ray_tracing_capable;
        }
        else {
            return value.cdn_url;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::PackInfoData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PackInfoData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PackInfoData, Errc>;
};

template <int V> requires (V >= 407 && V < 422)
struct Serializer<::bedrock::protocol::v407::PackInfoData, V> : Serializer<::bedrock::protocol::v407::PackInfoData, 407> {};

template <>
struct Serializer<::bedrock::protocol::v422::PackInfoData, 422> {
    static constexpr int since = 422;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::PackInfoData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::PackInfoData, Errc>;
};

template <int V> requires (V >= 422 && V < 712)
struct Serializer<::bedrock::protocol::v422::PackInfoData, V> : Serializer<::bedrock::protocol::v422::PackInfoData, 422> {};

template <>
struct Serializer<Exclude<::bedrock::protocol::v422::PackInfoData, &::bedrock::protocol::v422::PackInfoData::is_ray_tracing_capable>, 422> {
    static constexpr int since = 422;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::PackInfoData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::PackInfoData, Errc>;
};

template <>
struct Serializer<::bedrock::protocol::v712::PackInfoData, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackInfoData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackInfoData, Errc>;
};

template <int V> requires (V >= 712 && V < 748)
struct Serializer<::bedrock::protocol::v712::PackInfoData, V> : Serializer<::bedrock::protocol::v712::PackInfoData, 712> {};

template <>
struct Serializer<Exclude<::bedrock::protocol::v712::PackInfoData, &::bedrock::protocol::v712::PackInfoData::is_ray_tracing_capable>, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackInfoData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackInfoData, Errc>;
};

template <>
struct Serializer<::bedrock::protocol::v748::PackInfoData, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::PackInfoData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::PackInfoData, Errc>;
};

template <int V> requires (V >= 748 && V < 766)
struct Serializer<::bedrock::protocol::v748::PackInfoData, V> : Serializer<::bedrock::protocol::v748::PackInfoData, 748> {};

template <>
struct Serializer<::bedrock::protocol::PackInfoData, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PackInfoData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PackInfoData, Errc>;
};

template <int V> requires (V >= 766 && V <= 2259)
struct Serializer<::bedrock::protocol::PackInfoData, V> : Serializer<::bedrock::protocol::PackInfoData, 766> {};

}  // namespace bedrock::protocol
