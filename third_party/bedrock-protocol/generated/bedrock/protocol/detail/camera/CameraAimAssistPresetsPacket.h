#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/CameraAimAssistCategoriesDefinition.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistCategoryDefinition.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistPresetDefinition.h>
#include <bedrock/protocol/detail/camera/CameraAimAssistPresetsPacketOperation.h>

namespace bedrock::protocol {

namespace v766 {

struct CameraAimAssistPresetsPacket {
    static constexpr int Id = 320;
    std::vector<::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition> categories{};
    std::vector<::bedrock::protocol::v766::CameraAimAssistPresetDefinition> presets{};

    friend bool operator==(const CameraAimAssistPresetsPacket &, const CameraAimAssistPresetsPacket &) = default;
};

}  // namespace v766

namespace v776 {

struct CameraAimAssistPresetsPacket {
    static constexpr int Id = 320;
    std::vector<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition> categories{};
    std::vector<::bedrock::protocol::v776::CameraAimAssistPresetDefinition> presets{};
    ::bedrock::protocol::CameraAimAssistPresetsPacketOperation operation{};

    friend bool operator==(const CameraAimAssistPresetsPacket &, const CameraAimAssistPresetsPacket &) = default;
};

}  // namespace v776

namespace v898 {

struct CameraAimAssistPresetsPacket {
    static constexpr int Id = 320;
    std::vector<::bedrock::protocol::v898::CameraAimAssistCategoryDefinition> categories{};
    std::vector<::bedrock::protocol::v898::CameraAimAssistPresetDefinition> presets{};
    ::bedrock::protocol::CameraAimAssistPresetsPacketOperation operation{};

    friend bool operator==(const CameraAimAssistPresetsPacket &, const CameraAimAssistPresetsPacket &) = default;
};

}  // namespace v898

struct CameraAimAssistPresetsPacket {
    static constexpr int Id = 320;
    std::vector<::bedrock::protocol::CameraAimAssistCategoryDefinition> categories{};
    std::vector<::bedrock::protocol::CameraAimAssistPresetDefinition> presets{};
    ::bedrock::protocol::CameraAimAssistPresetsPacketOperation operation{};

    friend bool operator==(const CameraAimAssistPresetsPacket &, const CameraAimAssistPresetsPacket &) = default;
};

namespace detail {

template <int V>
struct CameraAimAssistPresetsPacket_;

template <int V> requires (V >= 766 && V < 776)
struct CameraAimAssistPresetsPacket_<V> { using type = ::bedrock::protocol::v766::CameraAimAssistPresetsPacket; };

template <int V> requires (V >= 776 && V < 898)
struct CameraAimAssistPresetsPacket_<V> { using type = ::bedrock::protocol::v776::CameraAimAssistPresetsPacket; };

template <int V> requires (V >= 898 && V < 924)
struct CameraAimAssistPresetsPacket_<V> { using type = ::bedrock::protocol::v898::CameraAimAssistPresetsPacket; };

template <int V> requires (V >= 924 && V <= 2259)
struct CameraAimAssistPresetsPacket_<V> { using type = ::bedrock::protocol::CameraAimAssistPresetsPacket; };

}  // namespace detail

template <int V> using CameraAimAssistPresetsPacket_ = typename detail::CameraAimAssistPresetsPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::CameraAimAssistPresetsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::CameraAimAssistPresetsPacket>{"CameraAimAssistPresetsPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v766::CameraAimAssistPresetsPacket>{{
    "categories",
    "presets",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::CameraAimAssistPresetsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.categories;
        }
        else {
            return value.presets;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::CameraAimAssistPresetsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::CameraAimAssistPresetsPacket>{"CameraAimAssistPresetsPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v776::CameraAimAssistPresetsPacket>{{
    "categories",
    "presets",
    "operation",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::CameraAimAssistPresetsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.categories;
        }
        else if constexpr (I == 1) {
            return value.presets;
        }
        else {
            return value.operation;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::CameraAimAssistPresetsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::CameraAimAssistPresetsPacket>{"CameraAimAssistPresetsPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v898::CameraAimAssistPresetsPacket>{{
    "categories",
    "presets",
    "operation",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::CameraAimAssistPresetsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.categories;
        }
        else if constexpr (I == 1) {
            return value.presets;
        }
        else {
            return value.operation;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraAimAssistPresetsPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraAimAssistPresetsPacket>{"CameraAimAssistPresetsPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::CameraAimAssistPresetsPacket>{{
    "categories",
    "presets",
    "operation",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraAimAssistPresetsPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.categories;
        }
        else if constexpr (I == 1) {
            return value.presets;
        }
        else {
            return value.operation;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v766::CameraAimAssistPresetsPacket, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraAimAssistPresetsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraAimAssistPresetsPacket, Errc>;
};

template <int V> requires (V >= 766 && V < 776)
struct Serializer<::bedrock::protocol::v766::CameraAimAssistPresetsPacket, V> : Serializer<::bedrock::protocol::v766::CameraAimAssistPresetsPacket, 766> {};

template <>
struct Serializer<::bedrock::protocol::v776::CameraAimAssistPresetsPacket, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CameraAimAssistPresetsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CameraAimAssistPresetsPacket, Errc>;
};

template <int V> requires (V >= 776 && V < 898)
struct Serializer<::bedrock::protocol::v776::CameraAimAssistPresetsPacket, V> : Serializer<::bedrock::protocol::v776::CameraAimAssistPresetsPacket, 776> {};

template <>
struct Serializer<::bedrock::protocol::v898::CameraAimAssistPresetsPacket, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::CameraAimAssistPresetsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::CameraAimAssistPresetsPacket, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::v898::CameraAimAssistPresetsPacket, V> : Serializer<::bedrock::protocol::v898::CameraAimAssistPresetsPacket, 898> {};

template <>
struct Serializer<::bedrock::protocol::CameraAimAssistPresetsPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistPresetsPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistPresetsPacket, Errc>;
};

template <int V> requires (V >= 924 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraAimAssistPresetsPacket, V> : Serializer<::bedrock::protocol::CameraAimAssistPresetsPacket, 924> {};

}  // namespace bedrock::protocol
