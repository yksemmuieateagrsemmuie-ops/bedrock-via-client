#pragma once
// IWYU pragma: private, include <bedrock/protocol/item.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/ItemDescriptor/InternalType.h>

namespace bedrock::protocol {

namespace v554 {

struct ItemDescriptor {
    using InternalType = ::bedrock::protocol::v554::ItemDescriptor_nested::InternalType;

    ::bedrock::protocol::v554::ItemDescriptor_nested::InternalType internal_type{};
    std::int16_t id{};
    std::string name{};
    std::uint8_t molang_version{};
    std::int16_t aux_value{};

    friend bool operator==(const ItemDescriptor &, const ItemDescriptor &) = default;
};

}  // namespace v554

namespace detail {

template <int V>
struct ItemDescriptor_;

template <int V> requires (V >= 554 && V < 2168)
struct ItemDescriptor_<V> { using type = ::bedrock::protocol::v554::ItemDescriptor; };

}  // namespace detail

template <int V> using ItemDescriptor_ = typename detail::ItemDescriptor_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::ItemDescriptor> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::ItemDescriptor>{"ItemDescriptor"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v554::ItemDescriptor>{{
    "internal_type",
    "id",
    "name",
    "molang_version",
    "aux_value",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::ItemDescriptor> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.internal_type;
        }
        else if constexpr (I == 1) {
            return value.id;
        }
        else if constexpr (I == 2) {
            return value.name;
        }
        else if constexpr (I == 3) {
            return value.molang_version;
        }
        else {
            return value.aux_value;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v554::ItemDescriptor, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ItemDescriptor &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ItemDescriptor, Errc>;
};

template <int V> requires (V >= 554 && V < 575)
struct Serializer<::bedrock::protocol::v554::ItemDescriptor, V> : Serializer<::bedrock::protocol::v554::ItemDescriptor, 554> {};

template <>
struct Serializer<::bedrock::protocol::v554::ItemDescriptor, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ItemDescriptor &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ItemDescriptor, Errc>;
};

template <int V> requires (V >= 575 && V < 2168)
struct Serializer<::bedrock::protocol::v554::ItemDescriptor, V> : Serializer<::bedrock::protocol::v554::ItemDescriptor, 575> {};

}  // namespace bedrock::protocol
