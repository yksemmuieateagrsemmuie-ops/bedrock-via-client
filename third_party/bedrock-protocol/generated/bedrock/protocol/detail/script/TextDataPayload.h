#pragma once
// IWYU pragma: private, include <bedrock/protocol/script.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Color.h>

namespace bedrock::protocol {

namespace v407 {

struct TextDataPayload {
    std::string text{};

    friend bool operator==(const TextDataPayload &, const TextDataPayload &) = default;
};

}  // namespace v407

namespace v975 {

struct TextDataPayload {
    std::string text{};
    bool use_rotation{};
    std::optional<::bedrock::protocol::Color> background_color{};
    bool depth_test{};
    bool show_backface{};
    bool show_text_backface{};

    friend bool operator==(const TextDataPayload &, const TextDataPayload &) = default;
};

}  // namespace v975

struct TextDataPayload {
    std::string text{};
    bool use_rotation{};
    std::optional<::bedrock::protocol::Color> background_color{};
    float line_gap_height{};
    bool depth_test{};
    bool show_backface{};
    bool show_text_backface{};

    friend bool operator==(const TextDataPayload &, const TextDataPayload &) = default;
};

namespace detail {

template <int V>
struct TextDataPayload_;

template <int V> requires (V >= 407 && V < 975)
struct TextDataPayload_<V> { using type = ::bedrock::protocol::v407::TextDataPayload; };

template <int V> requires (V >= 975 && V < 2193)
struct TextDataPayload_<V> { using type = ::bedrock::protocol::v975::TextDataPayload; };

template <int V> requires (V >= 2193 && V <= 2259)
struct TextDataPayload_<V> { using type = ::bedrock::protocol::TextDataPayload; };

}  // namespace detail

template <int V> using TextDataPayload_ = typename detail::TextDataPayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::TextDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::TextDataPayload>{"TextDataPayload"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::TextDataPayload>{{
    "text",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::TextDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.text;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::TextDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::TextDataPayload>{"TextDataPayload"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v975::TextDataPayload>{{
    "text",
    "use_rotation",
    "background_color",
    "depth_test",
    "show_backface",
    "show_text_backface",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::TextDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.text;
        }
        else if constexpr (I == 1) {
            return value.use_rotation;
        }
        else if constexpr (I == 2) {
            return value.background_color;
        }
        else if constexpr (I == 3) {
            return value.depth_test;
        }
        else if constexpr (I == 4) {
            return value.show_backface;
        }
        else {
            return value.show_text_backface;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TextDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TextDataPayload>{"TextDataPayload"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::TextDataPayload>{{
    "text",
    "use_rotation",
    "background_color",
    "line_gap_height",
    "depth_test",
    "show_backface",
    "show_text_backface",
}};

template <>
struct field_accessor<::bedrock::protocol::TextDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.text;
        }
        else if constexpr (I == 1) {
            return value.use_rotation;
        }
        else if constexpr (I == 2) {
            return value.background_color;
        }
        else if constexpr (I == 3) {
            return value.line_gap_height;
        }
        else if constexpr (I == 4) {
            return value.depth_test;
        }
        else if constexpr (I == 5) {
            return value.show_backface;
        }
        else {
            return value.show_text_backface;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::TextDataPayload, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::TextDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::TextDataPayload, Errc>;
};

template <int V> requires (V >= 407 && V < 975)
struct Serializer<::bedrock::protocol::v407::TextDataPayload, V> : Serializer<::bedrock::protocol::v407::TextDataPayload, 407> {};

template <>
struct Serializer<::bedrock::protocol::v975::TextDataPayload, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::TextDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::TextDataPayload, Errc>;
};

template <int V> requires (V >= 975 && V < 2193)
struct Serializer<::bedrock::protocol::v975::TextDataPayload, V> : Serializer<::bedrock::protocol::v975::TextDataPayload, 975> {};

template <>
struct Serializer<::bedrock::protocol::TextDataPayload, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TextDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TextDataPayload, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::TextDataPayload, V> : Serializer<::bedrock::protocol::TextDataPayload, 2193> {};

}  // namespace bedrock::protocol
