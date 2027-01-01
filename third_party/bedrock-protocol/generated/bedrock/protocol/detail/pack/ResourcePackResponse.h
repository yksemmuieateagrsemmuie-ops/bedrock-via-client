#pragma once
// IWYU pragma: private, include <bedrock/protocol/pack.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ResourcePackResponse : std::int8_t {
    Cancel = 1,
    Downloading = 2,
    DownloadingFinished = 3,
    ResourcePackStackFinished = 4,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ResourcePackResponse_ { using type = ::bedrock::protocol::ResourcePackResponse; };

}  // namespace detail

template <int V> using ResourcePackResponse_ = typename detail::ResourcePackResponse_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ResourcePackResponse, 4> values_v<::bedrock::protocol::ResourcePackResponse>{{
    ::bedrock::protocol::ResourcePackResponse::Cancel,
    ::bedrock::protocol::ResourcePackResponse::Downloading,
    ::bedrock::protocol::ResourcePackResponse::DownloadingFinished,
    ::bedrock::protocol::ResourcePackResponse::ResourcePackStackFinished,
}};

template <>
inline constexpr std::array<std::string_view, 4> names_v<::bedrock::protocol::ResourcePackResponse>{{
    "cancel",
    "downloading",
    "downloadingfinished",
    "resourcepackstackfinished",
}};

template <>
inline constexpr std::array<std::string_view, 4> schema_names_v<::bedrock::protocol::ResourcePackResponse>{{
    "CANCEL",
    "DOWNLOADING",
    "DOWNLOADING_FINISHED",
    "RESOURCE_PACK_STACK_FINISHED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ResourcePackResponse>{"ResourcePackResponse"};

}  // namespace detail

}  // namespace bedrock::protocol
