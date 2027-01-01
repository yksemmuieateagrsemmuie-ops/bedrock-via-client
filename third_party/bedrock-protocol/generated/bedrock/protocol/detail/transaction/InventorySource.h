#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstddef>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/ContainerID.h>
#include <bedrock/protocol/detail/transaction/InventorySource/InventorySourceFlags.h>
#include <bedrock/protocol/detail/transaction/InventorySourceType.h>

namespace bedrock::protocol {

namespace v407 {

struct InventorySource {
    using InventorySourceFlags = ::bedrock::protocol::InventorySource_nested::InventorySourceFlags;

    ::bedrock::protocol::InventorySourceType type{};
    ::bedrock::protocol::ContainerID container_id{};
    ::bedrock::protocol::InventorySource_nested::InventorySourceFlags flags{};

    friend bool operator==(const InventorySource &, const InventorySource &) = default;
};

}  // namespace v407

struct InventorySource {
    using InventorySourceFlags = ::bedrock::protocol::InventorySource_nested::InventorySourceFlags;

    ::bedrock::protocol::InventorySourceType type{};
    std::optional<::bedrock::protocol::ContainerID> container_id{};
    std::optional<::bedrock::protocol::InventorySource_nested::InventorySourceFlags> flags{};

    friend bool operator==(const InventorySource &, const InventorySource &) = default;
};

namespace detail {

template <int V>
struct InventorySource_;

template <int V> requires (V >= 407 && V < 2168)
struct InventorySource_<V> { using type = ::bedrock::protocol::v407::InventorySource; };

template <int V> requires (V >= 2168 && V <= 2259)
struct InventorySource_<V> { using type = ::bedrock::protocol::InventorySource; };

template <int V>
struct CerealizedInventorySource_;

template <int V> requires (V >= 1001 && V < 2168)
struct CerealizedInventorySource_<V> { using type = ::bedrock::protocol::InventorySource; };

}  // namespace detail

template <int V> using InventorySource_ = typename detail::InventorySource_<V>::type;
template <int V> using CerealizedInventorySource_ = typename detail::CerealizedInventorySource_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::InventorySource> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::InventorySource>{"InventorySource"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::InventorySource>{{
    "type",
    "container_id",
    "flags",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::InventorySource> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.container_id;
        }
        else {
            return value.flags;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::InventorySource> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::InventorySource>{"InventorySource"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::InventorySource>{{
    "type",
    "container_id",
    "flags",
}};

template <>
struct field_accessor<::bedrock::protocol::InventorySource> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.container_id;
        }
        else {
            return value.flags;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::InventorySource, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventorySource &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventorySource, Errc>;
};

template <int V> requires (V >= 407 && V < 431)
struct Serializer<::bedrock::protocol::v407::InventorySource, V> : Serializer<::bedrock::protocol::v407::InventorySource, 407> {};

template <int V> requires (V >= 431 && V < 729)
struct Serializer<::bedrock::protocol::v407::InventorySource, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v407::InventorySource, 407> {};

template <int V> requires (V >= 431 && V < 729)
struct Serializer<::bedrock::protocol::v407::InventorySource, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::v407::InventorySource, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::InventorySource, 729, SerializationMode::Cereal> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventorySource &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventorySource, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v407::InventorySource, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v407::InventorySource, 729, SerializationMode::Cereal> {};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v407::InventorySource, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::v407::InventorySource, 729, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::v407::InventorySource, 748, SerializationMode::Cereal> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::InventorySource &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::InventorySource, Errc>;
};

template <int V> requires (V >= 748 && V < 1001)
struct Serializer<::bedrock::protocol::v407::InventorySource, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v407::InventorySource, 748, SerializationMode::Cereal> {};

template <int V> requires (V >= 748 && V < 2168)
struct Serializer<::bedrock::protocol::v407::InventorySource, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::v407::InventorySource, 748, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::InventorySource, 1001, SerializationMode::Cereal> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventorySource &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventorySource, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::InventorySource, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::InventorySource, 1001, SerializationMode::Cereal> {};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::InventorySource, V> : Serializer<::bedrock::protocol::InventorySource, 1001, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::InventorySource, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::InventorySource &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::InventorySource, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::InventorySource, V> : Serializer<::bedrock::protocol::InventorySource, 2193> {};

}  // namespace bedrock::protocol
