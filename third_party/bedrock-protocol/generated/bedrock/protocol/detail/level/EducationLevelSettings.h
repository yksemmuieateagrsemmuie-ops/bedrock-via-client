#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/level/AgentCapabilities.h>
#include <bedrock/protocol/detail/level/EducationLocalLevelSettings.h>
#include <bedrock/protocol/detail/level/ExternalLinkSettings.h>

namespace bedrock::protocol {

namespace v407 {

struct EducationLevelSettings {
    std::string code_builder_default_uri{};
    std::string code_builder_title{};
    bool can_resize_code_builder{};
    ::bedrock::protocol::v407::EducationLocalLevelSettings local_settings{};

    friend bool operator==(const EducationLevelSettings &, const EducationLevelSettings &) = default;
};

}  // namespace v407

namespace v465 {

struct EducationLevelSettings {
    std::string code_builder_default_uri{};
    std::string code_builder_title{};
    bool can_resize_code_builder{};
    bool disable_legacy_title_bar{};
    std::string post_process_filter{};
    std::string screenshot_border_resource_path{};
    std::optional<::bedrock::protocol::AgentCapabilities> agent_capabilities{};
    ::bedrock::protocol::v407::EducationLocalLevelSettings local_settings{};
    std::optional<::bedrock::protocol::ExternalLinkSettings> external_link_settings{};

    friend bool operator==(const EducationLevelSettings &, const EducationLevelSettings &) = default;
};

}  // namespace v465

struct EducationLevelSettings {
    std::string code_builder_default_uri{};
    std::string code_builder_title{};
    bool can_resize_code_builder{};
    bool disable_legacy_title_bar{};
    std::string post_process_filter{};
    std::string screenshot_border_resource_path{};
    std::optional<::bedrock::protocol::AgentCapabilities> agent_capabilities{};
    ::bedrock::protocol::EducationLocalLevelSettings local_settings{};
    std::optional<::bedrock::protocol::ExternalLinkSettings> external_link_settings{};

    friend bool operator==(const EducationLevelSettings &, const EducationLevelSettings &) = default;
};

namespace detail {

template <int V>
struct EducationLevelSettings_;

template <int V> requires (V >= 407 && V < 465)
struct EducationLevelSettings_<V> { using type = ::bedrock::protocol::v407::EducationLevelSettings; };

template <int V> requires (V >= 465 && V < 649)
struct EducationLevelSettings_<V> { using type = ::bedrock::protocol::v465::EducationLevelSettings; };

template <int V> requires (V >= 649 && V <= 2259)
struct EducationLevelSettings_<V> { using type = ::bedrock::protocol::EducationLevelSettings; };

}  // namespace detail

template <int V> using EducationLevelSettings_ = typename detail::EducationLevelSettings_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::EducationLevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::EducationLevelSettings>{"EducationLevelSettings"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::EducationLevelSettings>{{
    "code_builder_default_uri",
    "code_builder_title",
    "can_resize_code_builder",
    "local_settings",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::EducationLevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.code_builder_default_uri;
        }
        else if constexpr (I == 1) {
            return value.code_builder_title;
        }
        else if constexpr (I == 2) {
            return value.can_resize_code_builder;
        }
        else {
            return value.local_settings;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v465::EducationLevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v465::EducationLevelSettings>{"EducationLevelSettings"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v465::EducationLevelSettings>{{
    "code_builder_default_uri",
    "code_builder_title",
    "can_resize_code_builder",
    "disable_legacy_title_bar",
    "post_process_filter",
    "screenshot_border_resource_path",
    "agent_capabilities",
    "local_settings",
    "external_link_settings",
}};

template <>
struct field_accessor<::bedrock::protocol::v465::EducationLevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.code_builder_default_uri;
        }
        else if constexpr (I == 1) {
            return value.code_builder_title;
        }
        else if constexpr (I == 2) {
            return value.can_resize_code_builder;
        }
        else if constexpr (I == 3) {
            return value.disable_legacy_title_bar;
        }
        else if constexpr (I == 4) {
            return value.post_process_filter;
        }
        else if constexpr (I == 5) {
            return value.screenshot_border_resource_path;
        }
        else if constexpr (I == 6) {
            return value.agent_capabilities;
        }
        else if constexpr (I == 7) {
            return value.local_settings;
        }
        else {
            return value.external_link_settings;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::EducationLevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::EducationLevelSettings>{"EducationLevelSettings"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::EducationLevelSettings>{{
    "code_builder_default_uri",
    "code_builder_title",
    "can_resize_code_builder",
    "disable_legacy_title_bar",
    "post_process_filter",
    "screenshot_border_resource_path",
    "agent_capabilities",
    "local_settings",
    "external_link_settings",
}};

template <>
struct field_accessor<::bedrock::protocol::EducationLevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.code_builder_default_uri;
        }
        else if constexpr (I == 1) {
            return value.code_builder_title;
        }
        else if constexpr (I == 2) {
            return value.can_resize_code_builder;
        }
        else if constexpr (I == 3) {
            return value.disable_legacy_title_bar;
        }
        else if constexpr (I == 4) {
            return value.post_process_filter;
        }
        else if constexpr (I == 5) {
            return value.screenshot_border_resource_path;
        }
        else if constexpr (I == 6) {
            return value.agent_capabilities;
        }
        else if constexpr (I == 7) {
            return value.local_settings;
        }
        else {
            return value.external_link_settings;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::EducationLevelSettings, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::EducationLevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::EducationLevelSettings, Errc>;
};

template <int V> requires (V >= 407 && V < 465)
struct Serializer<::bedrock::protocol::v407::EducationLevelSettings, V> : Serializer<::bedrock::protocol::v407::EducationLevelSettings, 407> {};

template <>
struct Serializer<::bedrock::protocol::v465::EducationLevelSettings, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::EducationLevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::EducationLevelSettings, Errc>;
};

template <int V> requires (V >= 465 && V < 649)
struct Serializer<::bedrock::protocol::v465::EducationLevelSettings, V> : Serializer<::bedrock::protocol::v465::EducationLevelSettings, 465> {};

template <>
struct Serializer<::bedrock::protocol::EducationLevelSettings, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::EducationLevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EducationLevelSettings, Errc>;
};

template <int V> requires (V >= 649 && V <= 2259)
struct Serializer<::bedrock::protocol::EducationLevelSettings, V> : Serializer<::bedrock::protocol::EducationLevelSettings, 649> {};

}  // namespace bedrock::protocol
