#pragma once
// IWYU pragma: private, include <bedrock/protocol/input.h>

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

#include <bedrock/protocol/detail/item/ItemStackLegacyRequestId.h>
#include <bedrock/protocol/detail/transaction/ItemUseInventoryTransaction.h>
#include <bedrock/protocol/detail/transaction/LegacySetSlot.h>

namespace bedrock::protocol {

namespace v428 {

struct PackedItemUseLegacyInventoryTransaction {
    std::int32_t id{};
    std::vector<::bedrock::protocol::LegacySetSlot> slots{};
    ::bedrock::protocol::v428::ItemUseInventoryTransaction transaction{};

    friend bool operator==(const PackedItemUseLegacyInventoryTransaction &, const PackedItemUseLegacyInventoryTransaction &) = default;
};

}  // namespace v428

namespace v431 {

struct PackedItemUseLegacyInventoryTransaction {
    std::int32_t id{};
    std::vector<::bedrock::protocol::LegacySetSlot> slots{};
    ::bedrock::protocol::v431::ItemUseInventoryTransaction transaction{};

    friend bool operator==(const PackedItemUseLegacyInventoryTransaction &, const PackedItemUseLegacyInventoryTransaction &) = default;
};

}  // namespace v431

namespace v712 {

struct PackedItemUseLegacyInventoryTransaction {
    std::int32_t id{};
    std::vector<::bedrock::protocol::LegacySetSlot> slots{};
    ::bedrock::protocol::v712::ItemUseInventoryTransaction transaction{};

    friend bool operator==(const PackedItemUseLegacyInventoryTransaction &, const PackedItemUseLegacyInventoryTransaction &) = default;
};

}  // namespace v712

namespace v944 {

struct PackedItemUseLegacyInventoryTransaction {
    std::int32_t id{};
    std::vector<::bedrock::protocol::LegacySetSlot> slots{};
    ::bedrock::protocol::v944::ItemUseInventoryTransaction transaction{};

    friend bool operator==(const PackedItemUseLegacyInventoryTransaction &, const PackedItemUseLegacyInventoryTransaction &) = default;
};

}  // namespace v944

namespace v2168 {

struct PackedItemUseLegacyInventoryTransaction {
    ::bedrock::protocol::ItemStackLegacyRequestId id{};
    std::optional<std::vector<::bedrock::protocol::LegacySetSlot>> slots{};
    ::bedrock::protocol::v2168::ItemUseInventoryTransaction transaction{};

    friend bool operator==(const PackedItemUseLegacyInventoryTransaction &, const PackedItemUseLegacyInventoryTransaction &) = default;
};

}  // namespace v2168

struct PackedItemUseLegacyInventoryTransaction {
    ::bedrock::protocol::ItemStackLegacyRequestId id{};
    std::optional<std::vector<::bedrock::protocol::LegacySetSlot>> slots{};
    ::bedrock::protocol::ItemUseInventoryTransaction transaction{};

    friend bool operator==(const PackedItemUseLegacyInventoryTransaction &, const PackedItemUseLegacyInventoryTransaction &) = default;
};

namespace detail {

template <int V>
struct PackedItemUseLegacyInventoryTransaction_;

template <int V> requires (V >= 428 && V < 431)
struct PackedItemUseLegacyInventoryTransaction_<V> { using type = ::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction; };

template <int V> requires (V >= 431 && V < 712)
struct PackedItemUseLegacyInventoryTransaction_<V> { using type = ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction; };

template <int V> requires (V >= 712 && V < 944)
struct PackedItemUseLegacyInventoryTransaction_<V> { using type = ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction; };

template <int V> requires (V >= 944 && V < 2168)
struct PackedItemUseLegacyInventoryTransaction_<V> { using type = ::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction; };

template <int V> requires (V >= 2168 && V < 2193)
struct PackedItemUseLegacyInventoryTransaction_<V> { using type = ::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction; };

template <int V> requires (V >= 2193 && V <= 2259)
struct PackedItemUseLegacyInventoryTransaction_<V> { using type = ::bedrock::protocol::PackedItemUseLegacyInventoryTransaction; };

}  // namespace detail

template <int V> using PackedItemUseLegacyInventoryTransaction_ = typename detail::PackedItemUseLegacyInventoryTransaction_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction>{"PackedItemUseLegacyInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction>{{
    "id",
    "slots",
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.slots;
        }
        else {
            return value.transaction;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction>{"PackedItemUseLegacyInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction>{{
    "id",
    "slots",
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.slots;
        }
        else {
            return value.transaction;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction>{"PackedItemUseLegacyInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction>{{
    "id",
    "slots",
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.slots;
        }
        else {
            return value.transaction;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction>{"PackedItemUseLegacyInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction>{{
    "id",
    "slots",
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.slots;
        }
        else {
            return value.transaction;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction>{"PackedItemUseLegacyInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction>{{
    "id",
    "slots",
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.slots;
        }
        else {
            return value.transaction;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction>{"PackedItemUseLegacyInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction>{{
    "id",
    "slots",
    "transaction",
}};

template <>
struct field_accessor<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.slots;
        }
        else {
            return value.transaction;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V >= 428 && V < 431)
struct Serializer<::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction, 428> {};

template <>
struct Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V >= 431 && V < 560)
struct Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 431> {};

template <>
struct Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V >= 560 && V < 582)
struct Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 560> {};

template <>
struct Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V >= 582 && V < 630)
struct Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 582> {};

template <>
struct Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V >= 630 && V < 712)
struct Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction, 630> {};

template <>
struct Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 712> {};

template <>
struct Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 729> {};

template <>
struct Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V >= 748 && V < 776)
struct Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 748> {};

template <>
struct Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V >= 776 && V < 844)
struct Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 776> {};

template <>
struct Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 844> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V >= 844 && V < 924)
struct Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 844> {};

template <>
struct Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction, 924> {};

template <>
struct Serializer<::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V >= 944 && V < 2168)
struct Serializer<::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction, 944> {};

template <>
struct Serializer<::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction, 2168> {};

template <>
struct Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2193> {};

template <>
struct Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2225> {};

template <>
struct Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PackedItemUseLegacyInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, V> : Serializer<::bedrock::protocol::PackedItemUseLegacyInventoryTransaction, 2259> {};

}  // namespace bedrock::protocol
