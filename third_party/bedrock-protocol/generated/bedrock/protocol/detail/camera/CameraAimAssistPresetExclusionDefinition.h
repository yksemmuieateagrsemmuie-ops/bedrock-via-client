#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v898 {

struct CameraAimAssistPresetExclusionDefinition {
    std::vector<std::string> block_exclusion_list{};
    std::vector<std::string> actor_exclusion_list{};
    std::vector<std::string> block_tag_exclusion_list{};

    friend bool operator==(const CameraAimAssistPresetExclusionDefinition &, const CameraAimAssistPresetExclusionDefinition &) = default;
};

}  // namespace v898

struct CameraAimAssistPresetExclusionDefinition {
    std::vector<std::string> block_exclusion_list{};
    std::vector<std::string> actor_exclusion_list{};
    std::vector<std::string> block_tag_exclusion_list{};
    std::vector<std::string> entity_type_family_exclusion_list{};

    friend bool operator==(const CameraAimAssistPresetExclusionDefinition &, const CameraAimAssistPresetExclusionDefinition &) = default;
};

namespace detail {

template <int V>
struct CameraAimAssistPresetExclusionDefinition_;

template <int V> requires (V >= 898 && V < 924)
struct CameraAimAssistPresetExclusionDefinition_<V> { using type = ::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition; };

template <int V> requires (V >= 924 && V <= 2259)
struct CameraAimAssistPresetExclusionDefinition_<V> { using type = ::bedrock::protocol::CameraAimAssistPresetExclusionDefinition; };

}  // namespace detail

template <int V> using CameraAimAssistPresetExclusionDefinition_ = typename detail::CameraAimAssistPresetExclusionDefinition_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition>{"CameraAimAssistPresetExclusionDefinition"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition>{{
    "block_exclusion_list",
    "actor_exclusion_list",
    "block_tag_exclusion_list",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.block_exclusion_list;
        }
        else if constexpr (I == 1) {
            return value.actor_exclusion_list;
        }
        else {
            return value.block_tag_exclusion_list;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraAimAssistPresetExclusionDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraAimAssistPresetExclusionDefinition>{"CameraAimAssistPresetExclusionDefinition"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::CameraAimAssistPresetExclusionDefinition>{{
    "block_exclusion_list",
    "actor_exclusion_list",
    "block_tag_exclusion_list",
    "entity_type_family_exclusion_list",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraAimAssistPresetExclusionDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.block_exclusion_list;
        }
        else if constexpr (I == 1) {
            return value.actor_exclusion_list;
        }
        else if constexpr (I == 2) {
            return value.block_tag_exclusion_list;
        }
        else {
            return value.entity_type_family_exclusion_list;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition, V> : Serializer<::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition, 898> {};

template <>
struct Serializer<::bedrock::protocol::CameraAimAssistPresetExclusionDefinition, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistPresetExclusionDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistPresetExclusionDefinition, Errc>;
};

template <int V> requires (V >= 924 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraAimAssistPresetExclusionDefinition, V> : Serializer<::bedrock::protocol::CameraAimAssistPresetExclusionDefinition, 924> {};

}  // namespace bedrock::protocol
