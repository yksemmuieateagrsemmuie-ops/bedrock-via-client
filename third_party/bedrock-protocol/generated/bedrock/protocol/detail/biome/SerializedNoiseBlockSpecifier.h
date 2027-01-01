#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/biome/FloatRange.h>
#include <bedrock/protocol/detail/common/BlockRuntimeId.h>

namespace bedrock::protocol {

struct SerializedNoiseBlockSpecifier {
    std::string noise{};
    float threshold{};
    ::bedrock::protocol::FloatRange range{};
    ::bedrock::protocol::BlockRuntimeId block_runtime_id{};

    friend bool operator==(const SerializedNoiseBlockSpecifier &, const SerializedNoiseBlockSpecifier &) = default;
};

namespace detail {

template <int V>
struct SerializedNoiseBlockSpecifier_;

template <int V> requires (V >= 1001 && V <= 2259)
struct SerializedNoiseBlockSpecifier_<V> { using type = ::bedrock::protocol::SerializedNoiseBlockSpecifier; };

}  // namespace detail

template <int V> using SerializedNoiseBlockSpecifier_ = typename detail::SerializedNoiseBlockSpecifier_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SerializedNoiseBlockSpecifier> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SerializedNoiseBlockSpecifier>{"SerializedNoiseBlockSpecifier"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::SerializedNoiseBlockSpecifier>{{
    "noise",
    "threshold",
    "range",
    "block_runtime_id",
}};

template <>
struct field_accessor<::bedrock::protocol::SerializedNoiseBlockSpecifier> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.noise;
        }
        else if constexpr (I == 1) {
            return value.threshold;
        }
        else if constexpr (I == 2) {
            return value.range;
        }
        else {
            return value.block_runtime_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SerializedNoiseBlockSpecifier, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedNoiseBlockSpecifier &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedNoiseBlockSpecifier, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::SerializedNoiseBlockSpecifier, V> : Serializer<::bedrock::protocol::SerializedNoiseBlockSpecifier, 1001> {};

}  // namespace bedrock::protocol
