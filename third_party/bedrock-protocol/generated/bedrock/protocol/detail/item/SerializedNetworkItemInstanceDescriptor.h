#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockRuntimeId.h>

namespace bedrock::protocol {

namespace v407 {

struct SerializedNetworkItemInstanceDescriptor {
    std::int32_t id{};
    std::uint16_t stack_size{};
    std::uint32_t aux_value{};
    ::bedrock::protocol::BlockRuntimeId block_runtime_id{};
    std::vector<std::byte> user_data_buffer{};

    friend bool operator==(const SerializedNetworkItemInstanceDescriptor &, const SerializedNetworkItemInstanceDescriptor &) = default;
};

}  // namespace v407

struct SerializedNetworkItemInstanceDescriptor {
    std::int32_t id{};
    std::uint16_t stack_size{};
    std::uint32_t aux_value{};
    std::int32_t block_runtime_id{};
    std::vector<std::byte> user_data_buffer{};

    friend bool operator==(const SerializedNetworkItemInstanceDescriptor &, const SerializedNetworkItemInstanceDescriptor &) = default;
};

namespace detail {

template <int V>
struct SerializedNetworkItemInstanceDescriptor_;

template <int V> requires (V >= 407 && V < 2168)
struct SerializedNetworkItemInstanceDescriptor_<V> { using type = ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor; };

template <int V> requires (V >= 2168 && V <= 2259)
struct SerializedNetworkItemInstanceDescriptor_<V> { using type = ::bedrock::protocol::SerializedNetworkItemInstanceDescriptor; };

}  // namespace detail

template <int V> using SerializedNetworkItemInstanceDescriptor_ = typename detail::SerializedNetworkItemInstanceDescriptor_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor>{"SerializedNetworkItemInstanceDescriptor"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor>{{
    "id",
    "stack_size",
    "aux_value",
    "block_runtime_id",
    "user_data_buffer",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.stack_size;
        }
        else if constexpr (I == 2) {
            return value.aux_value;
        }
        else if constexpr (I == 3) {
            return value.block_runtime_id;
        }
        else {
            return value.user_data_buffer;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor>{"SerializedNetworkItemInstanceDescriptor"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor>{{
    "id",
    "stack_size",
    "aux_value",
    "block_runtime_id",
    "user_data_buffer",
}};

template <>
struct field_accessor<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.stack_size;
        }
        else if constexpr (I == 2) {
            return value.aux_value;
        }
        else if constexpr (I == 3) {
            return value.block_runtime_id;
        }
        else {
            return value.user_data_buffer;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, V> : Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407> {};

template <>
struct Serializer<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedNetworkItemInstanceDescriptor &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, V> : Serializer<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, 2168> {};

}  // namespace bedrock::protocol
