#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <map>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/CameraAimAssistPresetExclusionDefinition.h>

namespace bedrock::protocol {

namespace v766 {

struct CameraAimAssistPresetDefinition {
    std::string identifier{};
    std::string categories{};
    std::vector<std::string> exclusion_list{};
    std::vector<std::string> liquid_targeting_list{};
    std::map<std::string, std::string> item_settings{};
    std::optional<std::string> default_item_settings{};
    std::optional<std::string> hand_settings{};

    friend bool operator==(const CameraAimAssistPresetDefinition &, const CameraAimAssistPresetDefinition &) = default;
};

}  // namespace v766

namespace v776 {

struct CameraAimAssistPresetDefinition {
    std::string identifier{};
    std::vector<std::string> exclusion_list{};
    std::vector<std::string> liquid_targeting_list{};
    std::map<std::string, std::string> item_settings{};
    std::optional<std::string> default_item_settings{};
    std::optional<std::string> hand_settings{};

    friend bool operator==(const CameraAimAssistPresetDefinition &, const CameraAimAssistPresetDefinition &) = default;
};

}  // namespace v776

namespace v898 {

struct CameraAimAssistPresetDefinition {
    std::string identifier{};
    ::bedrock::protocol::v898::CameraAimAssistPresetExclusionDefinition exclusion_settings{};
    std::vector<std::string> liquid_targeting_list{};
    std::map<std::string, std::string> item_settings{};
    std::optional<std::string> default_item_settings{};
    std::optional<std::string> hand_settings{};

    friend bool operator==(const CameraAimAssistPresetDefinition &, const CameraAimAssistPresetDefinition &) = default;
};

}  // namespace v898

struct CameraAimAssistPresetDefinition {
    std::string identifier{};
    ::bedrock::protocol::CameraAimAssistPresetExclusionDefinition exclusion_settings{};
    std::vector<std::string> liquid_targeting_list{};
    std::map<std::string, std::string> item_settings{};
    std::optional<std::string> default_item_settings{};
    std::optional<std::string> hand_settings{};

    friend bool operator==(const CameraAimAssistPresetDefinition &, const CameraAimAssistPresetDefinition &) = default;
};

namespace detail {

template <int V>
struct CameraAimAssistPresetDefinition_;

template <int V> requires (V >= 766 && V < 776)
struct CameraAimAssistPresetDefinition_<V> { using type = ::bedrock::protocol::v766::CameraAimAssistPresetDefinition; };

template <int V> requires (V >= 776 && V < 898)
struct CameraAimAssistPresetDefinition_<V> { using type = ::bedrock::protocol::v776::CameraAimAssistPresetDefinition; };

template <int V> requires (V >= 898 && V < 924)
struct CameraAimAssistPresetDefinition_<V> { using type = ::bedrock::protocol::v898::CameraAimAssistPresetDefinition; };

template <int V> requires (V >= 924 && V <= 2259)
struct CameraAimAssistPresetDefinition_<V> { using type = ::bedrock::protocol::CameraAimAssistPresetDefinition; };

}  // namespace detail

template <int V> using CameraAimAssistPresetDefinition_ = typename detail::CameraAimAssistPresetDefinition_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::CameraAimAssistPresetDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::CameraAimAssistPresetDefinition>{"CameraAimAssistPresetDefinition"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v766::CameraAimAssistPresetDefinition>{{
    "identifier",
    "categories",
    "exclusion_list",
    "liquid_targeting_list",
    "item_settings",
    "default_item_settings",
    "hand_settings",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::CameraAimAssistPresetDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.identifier;
        }
        else if constexpr (I == 1) {
            return value.categories;
        }
        else if constexpr (I == 2) {
            return value.exclusion_list;
        }
        else if constexpr (I == 3) {
            return value.liquid_targeting_list;
        }
        else if constexpr (I == 4) {
            return value.item_settings;
        }
        else if constexpr (I == 5) {
            return value.default_item_settings;
        }
        else {
            return value.hand_settings;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::CameraAimAssistPresetDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::CameraAimAssistPresetDefinition>{"CameraAimAssistPresetDefinition"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v776::CameraAimAssistPresetDefinition>{{
    "identifier",
    "exclusion_list",
    "liquid_targeting_list",
    "item_settings",
    "default_item_settings",
    "hand_settings",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::CameraAimAssistPresetDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.identifier;
        }
        else if constexpr (I == 1) {
            return value.exclusion_list;
        }
        else if constexpr (I == 2) {
            return value.liquid_targeting_list;
        }
        else if constexpr (I == 3) {
            return value.item_settings;
        }
        else if constexpr (I == 4) {
            return value.default_item_settings;
        }
        else {
            return value.hand_settings;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::CameraAimAssistPresetDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::CameraAimAssistPresetDefinition>{"CameraAimAssistPresetDefinition"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v898::CameraAimAssistPresetDefinition>{{
    "identifier",
    "exclusion_settings",
    "liquid_targeting_list",
    "item_settings",
    "default_item_settings",
    "hand_settings",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::CameraAimAssistPresetDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.identifier;
        }
        else if constexpr (I == 1) {
            return value.exclusion_settings;
        }
        else if constexpr (I == 2) {
            return value.liquid_targeting_list;
        }
        else if constexpr (I == 3) {
            return value.item_settings;
        }
        else if constexpr (I == 4) {
            return value.default_item_settings;
        }
        else {
            return value.hand_settings;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraAimAssistPresetDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraAimAssistPresetDefinition>{"CameraAimAssistPresetDefinition"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::CameraAimAssistPresetDefinition>{{
    "identifier",
    "exclusion_settings",
    "liquid_targeting_list",
    "item_settings",
    "default_item_settings",
    "hand_settings",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraAimAssistPresetDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.identifier;
        }
        else if constexpr (I == 1) {
            return value.exclusion_settings;
        }
        else if constexpr (I == 2) {
            return value.liquid_targeting_list;
        }
        else if constexpr (I == 3) {
            return value.item_settings;
        }
        else if constexpr (I == 4) {
            return value.default_item_settings;
        }
        else {
            return value.hand_settings;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v766::CameraAimAssistPresetDefinition, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraAimAssistPresetDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraAimAssistPresetDefinition, Errc>;
};

template <int V> requires (V >= 766 && V < 776)
struct Serializer<::bedrock::protocol::v766::CameraAimAssistPresetDefinition, V> : Serializer<::bedrock::protocol::v766::CameraAimAssistPresetDefinition, 766> {};

template <>
struct Serializer<::bedrock::protocol::v776::CameraAimAssistPresetDefinition, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::CameraAimAssistPresetDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::CameraAimAssistPresetDefinition, Errc>;
};

template <int V> requires (V >= 776 && V < 898)
struct Serializer<::bedrock::protocol::v776::CameraAimAssistPresetDefinition, V> : Serializer<::bedrock::protocol::v776::CameraAimAssistPresetDefinition, 776> {};

template <>
struct Serializer<::bedrock::protocol::v898::CameraAimAssistPresetDefinition, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::CameraAimAssistPresetDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::CameraAimAssistPresetDefinition, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::v898::CameraAimAssistPresetDefinition, V> : Serializer<::bedrock::protocol::v898::CameraAimAssistPresetDefinition, 898> {};

template <>
struct Serializer<::bedrock::protocol::CameraAimAssistPresetDefinition, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistPresetDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistPresetDefinition, Errc>;
};

template <int V> requires (V >= 924 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraAimAssistPresetDefinition, V> : Serializer<::bedrock::protocol::CameraAimAssistPresetDefinition, 924> {};

}  // namespace bedrock::protocol
