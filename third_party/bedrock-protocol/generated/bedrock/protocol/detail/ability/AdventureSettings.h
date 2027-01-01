#pragma once
// IWYU pragma: private, include <bedrock/protocol/ability.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct AdventureSettings {
    bool no_pv_m{};
    bool no_mv_p{};
    bool immutable_world{};
    bool show_name_tags{};
    bool auto_jump{};

    friend bool operator==(const AdventureSettings &, const AdventureSettings &) = default;
};

namespace detail {

template <int V>
struct AdventureSettings_;

template <int V> requires (V >= 534 && V <= 2259)
struct AdventureSettings_<V> { using type = ::bedrock::protocol::AdventureSettings; };

}  // namespace detail

template <int V> using AdventureSettings_ = typename detail::AdventureSettings_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::AdventureSettings> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::AdventureSettings>{"AdventureSettings"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::AdventureSettings>{{
    "no_pv_m",
    "no_mv_p",
    "immutable_world",
    "show_name_tags",
    "auto_jump",
}};

template <>
struct field_accessor<::bedrock::protocol::AdventureSettings> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.no_pv_m;
        }
        else if constexpr (I == 1) {
            return value.no_mv_p;
        }
        else if constexpr (I == 2) {
            return value.immutable_world;
        }
        else if constexpr (I == 3) {
            return value.show_name_tags;
        }
        else {
            return value.auto_jump;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::AdventureSettings, 534> {
    static constexpr int since = 534;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::AdventureSettings &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::AdventureSettings, Errc>;
};

template <int V> requires (V >= 534 && V <= 2259)
struct Serializer<::bedrock::protocol::AdventureSettings, V> : Serializer<::bedrock::protocol::AdventureSettings, 534> {};

}  // namespace bedrock::protocol
