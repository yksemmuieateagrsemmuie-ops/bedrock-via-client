#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/ContainerEnumName.h>

namespace bedrock::protocol {

struct LegacySetSlot {
    ::bedrock::protocol::ContainerEnumName container_enum{};
    std::vector<std::byte> slots{};

    friend bool operator==(const LegacySetSlot &, const LegacySetSlot &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct LegacySetSlot_ { using type = ::bedrock::protocol::LegacySetSlot; };

}  // namespace detail

template <int V> using LegacySetSlot_ = typename detail::LegacySetSlot_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::LegacySetSlot> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::LegacySetSlot>{"LegacySetSlot"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::LegacySetSlot>{{
    "container_enum",
    "slots",
}};

template <>
struct field_accessor<::bedrock::protocol::LegacySetSlot> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.container_enum;
        }
        else {
            return value.slots;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::LegacySetSlot, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>;
};

template <int V> requires (V >= 407 && V < 560)
struct Serializer<::bedrock::protocol::LegacySetSlot, V> : Serializer<::bedrock::protocol::LegacySetSlot, 407> {};

template <>
struct Serializer<::bedrock::protocol::LegacySetSlot, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>;
};

template <int V> requires (V >= 560 && V < 582)
struct Serializer<::bedrock::protocol::LegacySetSlot, V> : Serializer<::bedrock::protocol::LegacySetSlot, 560> {};

template <>
struct Serializer<::bedrock::protocol::LegacySetSlot, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>;
};

template <int V> requires (V >= 582 && V < 630)
struct Serializer<::bedrock::protocol::LegacySetSlot, V> : Serializer<::bedrock::protocol::LegacySetSlot, 582> {};

template <>
struct Serializer<::bedrock::protocol::LegacySetSlot, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>;
};

template <int V> requires (V >= 630 && V < 712)
struct Serializer<::bedrock::protocol::LegacySetSlot, V> : Serializer<::bedrock::protocol::LegacySetSlot, 630> {};

template <>
struct Serializer<::bedrock::protocol::LegacySetSlot, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>;
};

template <int V> requires (V >= 712 && V < 924)
struct Serializer<::bedrock::protocol::LegacySetSlot, V> : Serializer<::bedrock::protocol::LegacySetSlot, 712> {};

template <>
struct Serializer<::bedrock::protocol::LegacySetSlot, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>;
};

template <int V> requires (V >= 924 && V < 2225)
struct Serializer<::bedrock::protocol::LegacySetSlot, V> : Serializer<::bedrock::protocol::LegacySetSlot, 924> {};

template <>
struct Serializer<::bedrock::protocol::LegacySetSlot, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::LegacySetSlot, V> : Serializer<::bedrock::protocol::LegacySetSlot, 2225> {};

template <>
struct Serializer<::bedrock::protocol::LegacySetSlot, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::LegacySetSlot &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::LegacySetSlot, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::LegacySetSlot, V> : Serializer<::bedrock::protocol::LegacySetSlot, 2259> {};

}  // namespace bedrock::protocol
