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

namespace v407 {

struct PackUrl {
    std::string pack_id_and_version{};
    std::string url{};

    friend bool operator==(const PackUrl &, const PackUrl &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct PackUrl_;

template <int V> requires (V >= 407 && V < 748)
struct PackUrl_<V> { using type = ::bedrock::protocol::v407::PackUrl; };

}  // namespace detail

template <int V> using PackUrl_ = typename detail::PackUrl_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::PackUrl> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::PackUrl>{"PackUrl"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::PackUrl>{{
    "pack_id_and_version",
    "url",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::PackUrl> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.pack_id_and_version;
        }
        else {
            return value.url;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::PackUrl, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::PackUrl &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::PackUrl, Errc>;
};

template <int V> requires (V >= 407 && V < 748)
struct Serializer<::bedrock::protocol::v407::PackUrl, V> : Serializer<::bedrock::protocol::v407::PackUrl, 407> {};

}  // namespace bedrock::protocol
