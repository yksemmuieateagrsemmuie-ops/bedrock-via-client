#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v407 {

struct ItemInstance {
    std::int32_t id{};
    std::int32_t aux_value{};
    std::int16_t nbt_size{};
    std::uint8_t nbt_version{};
    ::bedrock::protocol::CompoundTag tag{};
    ::bedrock::protocol::LittleEndianCompoundTag legacy_tag{};
    std::vector<std::string> can_place_on{};
    std::vector<std::string> can_destroy{};
    std::int64_t blocking_ticks{};

    friend bool operator==(const ItemInstance &, const ItemInstance &) = default;
};

}  // namespace v407

namespace detail {

template <int V>
struct ItemInstance_;

template <int V> requires (V >= 407 && V < 431)
struct ItemInstance_<V> { using type = ::bedrock::protocol::v407::ItemInstance; };

}  // namespace detail

template <int V> using ItemInstance_ = typename detail::ItemInstance_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemInstance> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemInstance>{"ItemInstance"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v407::ItemInstance>{{
    "id",
    "aux_value",
    "nbt_size",
    "nbt_version",
    "tag",
    "legacy_tag",
    "can_place_on",
    "can_destroy",
    "blocking_ticks",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemInstance> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.aux_value;
        }
        else if constexpr (I == 2) {
            return value.nbt_size;
        }
        else if constexpr (I == 3) {
            return value.nbt_version;
        }
        else if constexpr (I == 4) {
            return value.tag;
        }
        else if constexpr (I == 5) {
            return value.legacy_tag;
        }
        else if constexpr (I == 6) {
            return value.can_place_on;
        }
        else if constexpr (I == 7) {
            return value.can_destroy;
        }
        else {
            return value.blocking_ticks;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemInstance, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemInstance &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemInstance, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ItemInstance, V> : Serializer<::bedrock::protocol::v407::ItemInstance, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemInstance, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemInstance &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemInstance, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::ItemInstance, V> : Serializer<::bedrock::protocol::v407::ItemInstance, 419> {};

}  // namespace bedrock::protocol
