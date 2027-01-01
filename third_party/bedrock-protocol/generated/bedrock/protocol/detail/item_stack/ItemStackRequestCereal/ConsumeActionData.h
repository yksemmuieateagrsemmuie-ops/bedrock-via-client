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

#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/SlotInfoData.h>

namespace bedrock::protocol {

namespace ItemStackRequestCereal_nested {

struct ConsumeActionData {
    std::uint8_t amount{};
    ::bedrock::protocol::ItemStackRequestCereal_nested::SlotInfoData source{};

    friend bool operator==(const ConsumeActionData &, const ConsumeActionData &) = default;
};

}  // namespace ItemStackRequestCereal_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData>{"ItemStackRequestCereal::ConsumeActionData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData>{{
    "amount",
    "source",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.amount;
        }
        else {
            return value.source;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2225> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, V> : Serializer<::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, 2259> {};

}  // namespace bedrock::protocol
