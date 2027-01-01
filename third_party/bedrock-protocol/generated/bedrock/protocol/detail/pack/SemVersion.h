#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct SemVersion {
    std::string version{};

    friend bool operator==(const SemVersion &, const SemVersion &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SemVersion_ { using type = ::bedrock::protocol::SemVersion; };

}  // namespace detail

template <int V> using SemVersion_ = typename detail::SemVersion_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SemVersion> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SemVersion>{"SemVersion"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SemVersion>{{
    "version",
}};

template <>
struct field_accessor<::bedrock::protocol::SemVersion> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.version;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SemVersion, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SemVersion &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SemVersion, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::SemVersion, V> : Serializer<::bedrock::protocol::SemVersion, 407> {};

}  // namespace bedrock::protocol
