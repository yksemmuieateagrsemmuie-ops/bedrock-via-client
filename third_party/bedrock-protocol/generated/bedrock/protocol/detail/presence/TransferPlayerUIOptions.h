#pragma once
// IWYU pragma: private, include <bedrock/protocol/presence.h>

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

struct TransferPlayerUIOptions {
    std::optional<std::string> title_text{};
    std::optional<std::string> body_text{};
    std::optional<bool> title_visible{};
    std::optional<bool> body_visible{};
    std::optional<std::string> cancel_button_text{};
    std::optional<bool> cancel_button_visible{};
    std::optional<float> cancel_button_delay_seconds{};

    friend bool operator==(const TransferPlayerUIOptions &, const TransferPlayerUIOptions &) = default;
};

namespace detail {

template <int V>
struct TransferPlayerUIOptions_;

template <int V> requires (V == 2259)
struct TransferPlayerUIOptions_<V> { using type = ::bedrock::protocol::TransferPlayerUIOptions; };

}  // namespace detail

template <int V> using TransferPlayerUIOptions_ = typename detail::TransferPlayerUIOptions_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::TransferPlayerUIOptions> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::TransferPlayerUIOptions>{"TransferPlayerUIOptions"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::TransferPlayerUIOptions>{{
    "title_text",
    "body_text",
    "title_visible",
    "body_visible",
    "cancel_button_text",
    "cancel_button_visible",
    "cancel_button_delay_seconds",
}};

template <>
struct field_accessor<::bedrock::protocol::TransferPlayerUIOptions> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.title_text;
        }
        else if constexpr (I == 1) {
            return value.body_text;
        }
        else if constexpr (I == 2) {
            return value.title_visible;
        }
        else if constexpr (I == 3) {
            return value.body_visible;
        }
        else if constexpr (I == 4) {
            return value.cancel_button_text;
        }
        else if constexpr (I == 5) {
            return value.cancel_button_visible;
        }
        else {
            return value.cancel_button_delay_seconds;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::TransferPlayerUIOptions, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::TransferPlayerUIOptions &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::TransferPlayerUIOptions, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::TransferPlayerUIOptions, V> : Serializer<::bedrock::protocol::TransferPlayerUIOptions, 2259> {};

}  // namespace bedrock::protocol
