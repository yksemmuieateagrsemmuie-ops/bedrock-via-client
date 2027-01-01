#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>
#include <variant>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockRuntimeId.h>
#include <bedrock/protocol/detail/item/ItemStackLegacyRequestId.h>
#include <bedrock/protocol/detail/item/ItemStackNetId.h>
#include <bedrock/protocol/detail/item/ItemStackRequestId.h>

namespace bedrock::protocol {

namespace v407 {

struct SerializedNetworkItemStackDescriptor {
    std::int16_t id{};
    std::uint16_t stack_size{};
    std::uint32_t aux_value{};
    std::optional<std::variant<::bedrock::protocol::ItemStackNetId, ::bedrock::protocol::ItemStackRequestId, ::bedrock::protocol::ItemStackLegacyRequestId>> net_id_variant{};
    ::bedrock::protocol::BlockRuntimeId block_runtime_id{};
    std::vector<std::byte> user_data_buffer{};

    friend bool operator==(const SerializedNetworkItemStackDescriptor &, const SerializedNetworkItemStackDescriptor &) = default;
};

}  // namespace v407

struct SerializedNetworkItemStackDescriptor {
    std::int16_t id{};
    std::uint16_t stack_size{};
    std::uint32_t aux_value{};
    std::optional<std::int32_t> net_id_variant{};
    ::bedrock::protocol::BlockRuntimeId block_runtime_id{};
    std::vector<std::byte> user_data_buffer{};

    friend bool operator==(const SerializedNetworkItemStackDescriptor &, const SerializedNetworkItemStackDescriptor &) = default;
};

namespace detail {

template <int V>
struct SerializedNetworkItemStackDescriptor_;

template <int V> requires (V >= 407 && V < 2168)
struct SerializedNetworkItemStackDescriptor_<V> { using type = ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor; };

template <int V> requires (V >= 2168 && V <= 2259)
struct SerializedNetworkItemStackDescriptor_<V> { using type = ::bedrock::protocol::SerializedNetworkItemStackDescriptor; };

}  // namespace detail

template <int V> using SerializedNetworkItemStackDescriptor_ = typename detail::SerializedNetworkItemStackDescriptor_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor>{"SerializedNetworkItemStackDescriptor"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor>{{
    "id",
    "stack_size",
    "aux_value",
    "net_id_variant",
    "block_runtime_id",
    "user_data_buffer",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor> {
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
            return value.net_id_variant;
        }
        else if constexpr (I == 4) {
            return value.block_runtime_id;
        }
        else {
            return value.user_data_buffer;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SerializedNetworkItemStackDescriptor> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SerializedNetworkItemStackDescriptor>{"SerializedNetworkItemStackDescriptor"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::SerializedNetworkItemStackDescriptor>{{
    "id",
    "stack_size",
    "aux_value",
    "net_id_variant",
    "block_runtime_id",
    "user_data_buffer",
}};

template <>
struct field_accessor<::bedrock::protocol::SerializedNetworkItemStackDescriptor> {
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
            return value.net_id_variant;
        }
        else if constexpr (I == 4) {
            return value.block_runtime_id;
        }
        else {
            return value.user_data_buffer;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, V> : Serializer<::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor, 407> {};

template <>
struct Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedNetworkItemStackDescriptor &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedNetworkItemStackDescriptor, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, V> : Serializer<::bedrock::protocol::SerializedNetworkItemStackDescriptor, 2168> {};

}  // namespace bedrock::protocol
