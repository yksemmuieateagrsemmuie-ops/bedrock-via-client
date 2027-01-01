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

struct ItemStackRequestActionDestroy {
    std::uint8_t amount{};
    ::bedrock::protocol::v407::ItemStackRequestSlotInfo src{};

    friend bool operator==(const ItemStackRequestActionDestroy &, const ItemStackRequestActionDestroy &) = default;
};

}  // namespace v407

namespace v712 {

struct ItemStackRequestActionDestroy {
    std::uint8_t amount{};
    ::bedrock::protocol::v712::ItemStackRequestSlotInfo src{};

    friend bool operator==(const ItemStackRequestActionDestroy &, const ItemStackRequestActionDestroy &) = default;
};

}  // namespace v712

namespace v729 {

struct ItemStackRequestActionDestroy {
    std::uint8_t amount{};
    ::bedrock::protocol::v729::ItemStackRequestSlotInfo src{};

    friend bool operator==(const ItemStackRequestActionDestroy &, const ItemStackRequestActionDestroy &) = default;
};

}  // namespace v729

namespace detail {

template <int V>
struct ItemStackRequestActionDestroy_;

template <int V> requires (V >= 407 && V < 712)
struct ItemStackRequestActionDestroy_<V> { using type = ::bedrock::protocol::v407::ItemStackRequestActionDestroy; };

template <int V> requires (V >= 712 && V < 729)
struct ItemStackRequestActionDestroy_<V> { using type = ::bedrock::protocol::v712::ItemStackRequestActionDestroy; };

template <int V> requires (V >= 729 && V < 2168)
struct ItemStackRequestActionDestroy_<V> { using type = ::bedrock::protocol::v729::ItemStackRequestActionDestroy; };

}  // namespace detail

template <int V> using ItemStackRequestActionDestroy_ = typename detail::ItemStackRequestActionDestroy_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackRequestActionDestroy> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackRequestActionDestroy>{"ItemStackRequestActionDestroy"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::ItemStackRequestActionDestroy>{{
    "amount",
    "src",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemStackRequestActionDestroy> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.amount;
        }
        else {
            return value.src;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::ItemStackRequestActionDestroy> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::ItemStackRequestActionDestroy>{"ItemStackRequestActionDestroy"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v712::ItemStackRequestActionDestroy>{{
    "amount",
    "src",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::ItemStackRequestActionDestroy> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.amount;
        }
        else {
            return value.src;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::ItemStackRequestActionDestroy> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::ItemStackRequestActionDestroy>{"ItemStackRequestActionDestroy"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v729::ItemStackRequestActionDestroy>{{
    "amount",
    "src",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::ItemStackRequestActionDestroy> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.amount;
        }
        else {
            return value.src;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionDestroy &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionDestroy, Errc>;
};

template <int V> requires (V >= 407 && V < 560)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionDestroy &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionDestroy, Errc>;
};

template <int V> requires (V >= 560 && V < 582)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 560> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionDestroy &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionDestroy, Errc>;
};

template <int V> requires (V >= 582 && V < 630)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 582> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestActionDestroy &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestActionDestroy, Errc>;
};

template <int V> requires (V >= 630 && V < 712)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestActionDestroy, 630> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemStackRequestActionDestroy, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestActionDestroy &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestActionDestroy, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::ItemStackRequestActionDestroy, V> : Serializer<::bedrock::protocol::v712::ItemStackRequestActionDestroy, 712> {};

template <>
struct Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionDestroy &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionDestroy, Errc>;
};

template <int V> requires (V >= 729 && V < 924)
struct Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, V> : Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, 729> {};

template <>
struct Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestActionDestroy &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestActionDestroy, Errc>;
};

template <int V> requires (V >= 924 && V < 2168)
struct Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, V> : Serializer<::bedrock::protocol::v729::ItemStackRequestActionDestroy, 924> {};

}  // namespace bedrock::protocol
