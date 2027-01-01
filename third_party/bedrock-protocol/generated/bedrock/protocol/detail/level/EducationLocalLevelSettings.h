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

namespace bedrock::protocol {

namespace v407 {

struct EducationLocalLevelSettings {
    std::optional<std::string> code_builder_override_uri{};
    bool has_quiz{};

    friend bool operator==(const EducationLocalLevelSettings &, const EducationLocalLevelSettings &) = default;
};

}  // namespace v407

struct EducationLocalLevelSettings {
    std::optional<std::string> code_builder_override_uri{};

    friend bool operator==(const EducationLocalLevelSettings &, const EducationLocalLevelSettings &) = default;
};

namespace detail {

template <int V>
struct EducationLocalLevelSettings_;

template <int V> requires (V >= 407 && V < 649)
struct EducationLocalLevelSettings_<V> { using type = ::bedrock::protocol::v407::EducationLocalLevelSettings; };

template <int V> requires (V >= 649 && V <= 2259)
struct EducationLocalLevelSettings_<V> { using type = ::bedrock::protocol::EducationLocalLevelSettings; };

}  // namespace detail

template <int V> using EducationLocalLevelSettings_ = typename detail::EducationLocalLevelSettings_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::EducationLocalLevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::EducationLocalLevelSettings>{"EducationLocalLevelSettings"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::EducationLocalLevelSettings>{{
    "code_builder_override_uri",
    "has_quiz",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::EducationLocalLevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.code_builder_override_uri;
        }
        else {
            return value.has_quiz;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::EducationLocalLevelSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::EducationLocalLevelSettings>{"EducationLocalLevelSettings"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::EducationLocalLevelSettings>{{
    "code_builder_override_uri",
}};

template <>
struct field_accessor<::bedrock::protocol::EducationLocalLevelSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.code_builder_override_uri;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::EducationLocalLevelSettings, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::EducationLocalLevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::EducationLocalLevelSettings, Errc>;
};

template <int V> requires (V >= 407 && V < 649)
struct Serializer<::bedrock::protocol::v407::EducationLocalLevelSettings, V> : Serializer<::bedrock::protocol::v407::EducationLocalLevelSettings, 407> {};

template <>
struct Serializer<::bedrock::protocol::EducationLocalLevelSettings, 649> {
    static constexpr int since = 649;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::EducationLocalLevelSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EducationLocalLevelSettings, Errc>;
};

template <int V> requires (V >= 649 && V <= 2259)
struct Serializer<::bedrock::protocol::EducationLocalLevelSettings, V> : Serializer<::bedrock::protocol::EducationLocalLevelSettings, 649> {};

}  // namespace bedrock::protocol
