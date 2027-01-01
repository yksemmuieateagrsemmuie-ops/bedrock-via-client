#pragma once
// IWYU pragma: private, include <bedrock/protocol/presence.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ClientStoreEntryPointConfiguration {
    std::string store_id{};
    std::string store_name{};

    friend bool operator==(const ClientStoreEntryPointConfiguration &, const ClientStoreEntryPointConfiguration &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ClientStoreEntryPointConfiguration_ { using type = ::bedrock::protocol::ClientStoreEntryPointConfiguration; };

}  // namespace detail

template <int V> using ClientStoreEntryPointConfiguration_ = typename detail::ClientStoreEntryPointConfiguration_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ClientStoreEntryPointConfiguration> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ClientStoreEntryPointConfiguration>{"ClientStoreEntryPointConfiguration"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ClientStoreEntryPointConfiguration>{{
    "store_id",
    "store_name",
}};

template <>
struct field_accessor<::bedrock::protocol::ClientStoreEntryPointConfiguration> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.store_id;
        }
        else {
            return value.store_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ClientStoreEntryPointConfiguration, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ClientStoreEntryPointConfiguration &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ClientStoreEntryPointConfiguration, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ClientStoreEntryPointConfiguration, V> : Serializer<::bedrock::protocol::ClientStoreEntryPointConfiguration, 407> {};

}  // namespace bedrock::protocol
