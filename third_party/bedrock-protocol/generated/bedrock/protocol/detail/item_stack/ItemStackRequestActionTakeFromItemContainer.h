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

namespace v486 {

struct ItemStackRequestActionTakeFromItemContainer {
    std::uint8_t amount{};
    ::bedrock::protocol::v407::ItemStackRequestSlotInfo src{};
    ::bedrock::protocol::v407::ItemStackRequestSlotInfo dst{};

    friend bool operator==(const ItemStackRequestActionTakeFromItemContainer &, const ItemStackRequestActionTakeFromItemContainer &) = default;
};

}  // namespace v486

namespace detail {

template <int V>
struct ItemStackRequestActionTakeFromItemContainer_;

template <int V> requires (V >= 486 && V < 712)
struct ItemStackRequestActionTakeFromItemContainer_<V> { using type = ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer; };

}  // namespace detail

template <int V> using ItemStackRequestActionTakeFromItemContainer_ = typename detail::ItemStackRequestActionTakeFromItemContainer_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer>{"ItemStackRequestActionTakeFromItemContainer"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer>{{
    "amount",
    "src",
    "dst",
}};

template <>
struct field_accessor<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer> {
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
struct Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, Errc>;
};

template <int V> requires (V >= 486 && V < 560)
struct Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, V> : Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 486> {};

template <>
struct Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, Errc>;
};

template <int V> requires (V >= 560 && V < 582)
struct Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, V> : Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 560> {};

template <>
struct Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, Errc>;
};

template <int V> requires (V >= 582 && V < 630)
struct Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, V> : Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 582> {};

template <>
struct Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, Errc>;
};

template <int V> requires (V >= 630 && V < 712)
struct Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, V> : Serializer<::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, 630> {};

}  // namespace bedrock::protocol
