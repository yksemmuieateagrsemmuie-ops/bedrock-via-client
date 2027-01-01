#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ExternalLinkSettings {
    std::string url{};
    std::string display_name{};

    friend bool operator==(const ExternalLinkSettings &, const ExternalLinkSettings &) = default;
};

namespace detail {

template <int V>
struct ExternalLinkSettings_;

template <int V> requires (V >= 465 && V <= 2259)
struct ExternalLinkSettings_<V> { using type = ::bedrock::protocol::ExternalLinkSettings; };

}  // namespace detail

template <int V> using ExternalLinkSettings_ = typename detail::ExternalLinkSettings_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ExternalLinkSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ExternalLinkSettings>{"ExternalLinkSettings"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ExternalLinkSettings>{{
    "url",
    "display_name",
}};

template <>
struct field_accessor<::bedrock::protocol::ExternalLinkSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.url;
        }
        else {
            return value.display_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ExternalLinkSettings, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ExternalLinkSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ExternalLinkSettings, Errc>;
};

template <int V> requires (V >= 465 && V <= 2259)
struct Serializer<::bedrock::protocol::ExternalLinkSettings, V> : Serializer<::bedrock::protocol::ExternalLinkSettings, 465> {};

}  // namespace bedrock::protocol
