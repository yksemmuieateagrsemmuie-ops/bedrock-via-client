#pragma once
// IWYU pragma: private, include <bedrock/protocol/block.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/block/UpdateSubChunkNetworkBlockInfo.h>

namespace bedrock::protocol {

namespace v465 {

struct UpdateSubChunkBlocksChangedInfo {
    std::vector<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo> standards{};
    std::vector<::bedrock::protocol::v465::UpdateSubChunkNetworkBlockInfo> extras{};

    friend bool operator==(const UpdateSubChunkBlocksChangedInfo &, const UpdateSubChunkBlocksChangedInfo &) = default;
};

}  // namespace v465

struct UpdateSubChunkBlocksChangedInfo {
    std::vector<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo> standards{};
    std::vector<::bedrock::protocol::UpdateSubChunkNetworkBlockInfo> extras{};

    friend bool operator==(const UpdateSubChunkBlocksChangedInfo &, const UpdateSubChunkBlocksChangedInfo &) = default;
};

namespace detail {

template <int V>
struct UpdateSubChunkBlocksChangedInfo_;

template <int V> requires (V >= 465 && V < 944)
struct UpdateSubChunkBlocksChangedInfo_<V> { using type = ::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo; };

template <int V> requires (V >= 944 && V <= 2259)
struct UpdateSubChunkBlocksChangedInfo_<V> { using type = ::bedrock::protocol::UpdateSubChunkBlocksChangedInfo; };

}  // namespace detail

template <int V> using UpdateSubChunkBlocksChangedInfo_ = typename detail::UpdateSubChunkBlocksChangedInfo_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo>{"UpdateSubChunkBlocksChangedInfo"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo>{{
    "standards",
    "extras",
}};

template <>
struct field_accessor<::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.standards;
        }
        else {
            return value.extras;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateSubChunkBlocksChangedInfo> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateSubChunkBlocksChangedInfo>{"UpdateSubChunkBlocksChangedInfo"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::UpdateSubChunkBlocksChangedInfo>{{
    "standards",
    "extras",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateSubChunkBlocksChangedInfo> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.standards;
        }
        else {
            return value.extras;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo, Errc>;
};

template <int V> requires (V >= 465 && V < 944)
struct Serializer<::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo, V> : Serializer<::bedrock::protocol::v465::UpdateSubChunkBlocksChangedInfo, 465> {};

template <>
struct Serializer<::bedrock::protocol::UpdateSubChunkBlocksChangedInfo, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateSubChunkBlocksChangedInfo &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateSubChunkBlocksChangedInfo, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::UpdateSubChunkBlocksChangedInfo, V> : Serializer<::bedrock::protocol::UpdateSubChunkBlocksChangedInfo, 944> {};

}  // namespace bedrock::protocol
