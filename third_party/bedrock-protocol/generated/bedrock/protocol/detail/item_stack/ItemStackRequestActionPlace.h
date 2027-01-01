#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item_stack/ItemStackRequestSlotInfo.h>

namespace bedrock::protocol {

namespace v407 {

struct ItemStackRequestActionPlace {
    std::uint8_t amount{};
    ::bedrock::protocol::v407::ItemStackRequestSlotInfo src{};
    ::bedrock::protocol::v407::ItemStackRequestSlotInfo dst{};

    friend bool operator==(const ItemStackRequestActionPlace &, const ItemStackRequestActionPlace &) = default;
};

}  // namespace v407

namespace v712 {

struct ItemStackRequestActionPlace {
    std::uint8_t amount{};
    ::bedrock::protocol::v712::ItemStackRequestSlotInfo src{};
    ::bedrock::protocol::v712::ItemStackRequestSlotInfo dst{};

    friend bool operator==(const ItemStackRequestActionPlace &, const ItemStackRequestActionPlace &) = default;
};

}  // namespace v712

namespace v729 {

struct ItemStackRequestActionPlace {
    std::uint8_t amount{};
    ::bedrock::protocol::v729::ItemStackRequestSlotInfo src{};
    ::bedrock::protocol::v729::ItemStackRequestSlotInfo dst{};

    friend bool operator==(const ItemStackRequestActionPlace &, const ItemStackRequestActionPlace &) = default;
};

}  // namespace v729

namespace detail {

template <int V>
struct ItemStackRequestActionPlace_;

template <int V> requires (V >= 407 && V < 712)
struct ItemStackRequestActionPlace_<V> { using type = ::bedrock::protocol::v407::ItemStackRequestActionPlace; };

template <int V> requires (V >= 712 && V < 729)
struct ItemStackRequestActionPlace_<V> { using type = ::bedrock::protocol::v712::ItemStackRequestActionPlace; };

template <int V> requires (V >= 729 && V < 2168)
struct ItemStackRequestActionPlace_<V> { using type = ::bedrock::protocol::v729::ItemStackRequestActionPlace; };

}  // namespace detail

template <int V> using ItemStackRequestActionPlace_ = typename detail::ItemStackRequestActionPlace_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackRequestActionPlace> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackRequestActionPlace>{"ItemStackRequestActionPlace"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v407::ItemStackRequestActionPlace>{{
    "amount",
    "src",
    "dst",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemStackRequestActionPlace> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.amount;
        }
        else if constexpr (I == 1) {
            return value.src;
        }
        else {
            return value.dst;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::ItemStackRequestActionPlace> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::ItemStackRequestActionPlace>{"ItemStackRequestActionPlace"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v712::ItemStackRequestActionPlace>{{
    "amount",
    "src",
    "dst",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::ItemStackRequestActionPlace> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.amount;
        }
        else if constexpr (I == 1) {
            return value.src;
        }
        else {
            return value.dst;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::ItemStackRequestActionPlace> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::ItemStackRequestActionPlace>{"ItemStackRequestActionPlace"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v729::ItemStackRequestActionPlace>{{
    "amount",
    "src",
    "dst",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::ItemStackRequestActionPlace> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.amount;
        }
        else if constexpr (I == 1) {
            return value.src;
        }
        else {
            return value.dst;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionPlace &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionPlace, Errc>;
};

template <int V> requires (V >= 407 && V < 560)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionPlace &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionPlace, Errc>;
};

template <int V> requires (V >= 560 && V < 582)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 560> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionPlace &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionPlace, Errc>;
};

template <int V> requires (V >= 582 && V < 630)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 582> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionPlace &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionPlace, Errc>;
};

template <int V> requires (V >= 630 && V < 712)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionPlace, 630> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemStackRequestActionPlace, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestActionPlace &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestActionPlace, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::ItemStackRequestActionPlace, V> : Serializer<::bedrock::protocol::v712::ItemStackRequestActionPlace, 712> {};

template <>
struct Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionPlace &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionPlace, Errc>;
};

template <int V> requires (V >= 729 && V < 924)
struct Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, V> : Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, 729> {};

template <>
struct Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionPlace &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionPlace, Errc>;
};

template <int V> requires (V >= 924 && V < 2168)
struct Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, V> : Serializer<::bedrock::protocol::v729::ItemStackRequestActionPlace, 924> {};

}  // namespace bedrock::protocol
