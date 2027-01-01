#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockRuntimeId.h>
#include <bedrock/protocol/detail/item/ItemStackNetId.h>

namespace bedrock::protocol {

struct NetworkItemStackDescriptor {
    std::int32_t id{};
    std::uint16_t stack_size{};
    std::uint32_t aux_value{};
    std::optional<::bedrock::protocol::ItemStackNetId> net_id{};
    ::bedrock::protocol::BlockRuntimeId block_runtime_id{};
    std::vector<std::byte> user_data_buffer{};

    friend bool operator==(const NetworkItemStackDescriptor &, const NetworkItemStackDescriptor &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct NetworkItemStackDescriptor_ { using type = ::bedrock::protocol::NetworkItemStackDescriptor; };

}  // namespace detail

template <int V> using NetworkItemStackDescriptor_ = typename detail::NetworkItemStackDescriptor_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::NetworkItemStackDescriptor> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::NetworkItemStackDescriptor>{"NetworkItemStackDescriptor"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::NetworkItemStackDescriptor>{{
    "id",
    "stack_size",
    "aux_value",
    "net_id",
    "block_runtime_id",
    "user_data_buffer",
}};

template <>
struct field_accessor<::bedrock::protocol::NetworkItemStackDescriptor> {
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
            return value.net_id;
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
struct Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::NetworkItemStackDescriptor &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NetworkItemStackDescriptor, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::NetworkItemStackDescriptor, V> : Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407> {};

}  // namespace bedrock::protocol
