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

struct EduSharedUriResource {
    std::string button_name{};
    std::string link_uri{};

    friend bool operator==(const EduSharedUriResource &, const EduSharedUriResource &) = default;
};

namespace detail {

template <int V>
struct EduSharedUriResource_;

template <int V> requires (V >= 465 && V <= 2259)
struct EduSharedUriResource_<V> { using type = ::bedrock::protocol::EduSharedUriResource; };

}  // namespace detail

template <int V> using EduSharedUriResource_ = typename detail::EduSharedUriResource_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::EduSharedUriResource> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::EduSharedUriResource>{"EduSharedUriResource"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::EduSharedUriResource>{{
    "button_name",
    "link_uri",
}};

template <>
struct field_accessor<::bedrock::protocol::EduSharedUriResource> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.button_name;
        }
        else {
            return value.link_uri;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::EduSharedUriResource, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::EduSharedUriResource &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::EduSharedUriResource, Errc>;
};

template <int V> requires (V >= 465 && V <= 2259)
struct Serializer<::bedrock::protocol::EduSharedUriResource, V> : Serializer<::bedrock::protocol::EduSharedUriResource, 465> {};

}  // namespace bedrock::protocol
