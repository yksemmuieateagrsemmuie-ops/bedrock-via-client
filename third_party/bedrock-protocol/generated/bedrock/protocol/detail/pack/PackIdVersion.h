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
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/pack/SemVersion.h>

namespace bedrock::protocol {

namespace v407 {

struct PackIdVersion {
    std::string id{};
    ::bedrock::protocol::SemVersion version{};

    friend bool operator==(const PackIdVersion &, const PackIdVersion &) = default;
};

}  // namespace v407

struct PackIdVersion {
    ::bedrock::protocol::UUID id{};
    ::bedrock::protocol::SemVersion version{};

    friend bool operator==(const PackIdVersion &, const PackIdVersion &) = default;
};

namespace detail {

template <int V>
struct PackIdVersion_;

template <int V> requires (V >= 407 && V < 766)
struct PackIdVersion_<V> { using type = ::bedrock::protocol::v407::PackIdVersion; };

template <int V> requires (V >= 766 && V <= 2259)
struct PackIdVersion_<V> { using type = ::bedrock::protocol::PackIdVersion; };

}  // namespace detail

template <int V> using PackIdVersion_ = typename detail::PackIdVersion_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::PackIdVersion> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::PackIdVersion>{"PackIdVersion"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::PackIdVersion>{{
    "id",
    "version",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::PackIdVersion> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else {
            return value.version;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PackIdVersion> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PackIdVersion>{"PackIdVersion"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::PackIdVersion>{{
    "id",
    "version",
}};

template <>
struct field_accessor<::bedrock::protocol::PackIdVersion> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else {
            return value.version;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::PackIdVersion, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PackIdVersion &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PackIdVersion, Errc>;
};

template <int V> requires (V >= 407 && V < 766)
struct Serializer<::bedrock::protocol::v407::PackIdVersion, V> : Serializer<::bedrock::protocol::v407::PackIdVersion, 407> {};

template <>
struct Serializer<::bedrock::protocol::PackIdVersion, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PackIdVersion &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PackIdVersion, Errc>;
};

template <int V> requires (V >= 766 && V <= 2259)
struct Serializer<::bedrock::protocol::PackIdVersion, V> : Serializer<::bedrock::protocol::PackIdVersion, 766> {};

}  // namespace bedrock::protocol
