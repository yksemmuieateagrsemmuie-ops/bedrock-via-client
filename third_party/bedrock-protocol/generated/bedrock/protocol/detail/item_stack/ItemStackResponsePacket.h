#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item_stack/ItemStackResponseInfo.h>

namespace bedrock::protocol {

namespace v407 {

struct ItemStackResponsePacket {
    static constexpr int Id = 148;
    std::vector<::bedrock::protocol::v407::ItemStackResponseInfo> responses{};

    friend bool operator==(const ItemStackResponsePacket &, const ItemStackResponsePacket &) = default;
};

}  // namespace v407

namespace v419 {

struct ItemStackResponsePacket {
    static constexpr int Id = 148;
    std::vector<::bedrock::protocol::v419::ItemStackResponseInfo> responses{};

    friend bool operator==(const ItemStackResponsePacket &, const ItemStackResponsePacket &) = default;
};

}  // namespace v419

namespace v422 {

struct ItemStackResponsePacket {
    static constexpr int Id = 148;
    std::vector<::bedrock::protocol::v422::ItemStackResponseInfo> responses{};

    friend bool operator==(const ItemStackResponsePacket &, const ItemStackResponsePacket &) = default;
};

}  // namespace v422

namespace v428 {

struct ItemStackResponsePacket {
    static constexpr int Id = 148;
    std::vector<::bedrock::protocol::v428::ItemStackResponseInfo> responses{};

    friend bool operator==(const ItemStackResponsePacket &, const ItemStackResponsePacket &) = default;
};

}  // namespace v428

namespace v712 {

struct ItemStackResponsePacket {
    static constexpr int Id = 148;
    std::vector<::bedrock::protocol::v712::ItemStackResponseInfo> responses{};

    friend bool operator==(const ItemStackResponsePacket &, const ItemStackResponsePacket &) = default;
};

}  // namespace v712

namespace v729 {

struct ItemStackResponsePacket {
    static constexpr int Id = 148;
    std::vector<::bedrock::protocol::v729::ItemStackResponseInfo> responses{};

    friend bool operator==(const ItemStackResponsePacket &, const ItemStackResponsePacket &) = default;
};

}  // namespace v729

namespace v766 {

struct ItemStackResponsePacket {
    static constexpr int Id = 148;
    std::vector<::bedrock::protocol::v766::ItemStackResponseInfo> responses{};

    friend bool operator==(const ItemStackResponsePacket &, const ItemStackResponsePacket &) = default;
};

}  // namespace v766

struct ItemStackResponsePacket {
    static constexpr int Id = 148;
    std::vector<::bedrock::protocol::ItemStackResponseInfo> responses{};

    friend bool operator==(const ItemStackResponsePacket &, const ItemStackResponsePacket &) = default;
};

namespace detail {

template <int V>
struct ItemStackResponsePacket_;

template <int V> requires (V >= 407 && V < 419)
struct ItemStackResponsePacket_<V> { using type = ::bedrock::protocol::v407::ItemStackResponsePacket; };

template <int V> requires (V >= 419 && V < 422)
struct ItemStackResponsePacket_<V> { using type = ::bedrock::protocol::v419::ItemStackResponsePacket; };

template <int V> requires (V >= 422 && V < 428)
struct ItemStackResponsePacket_<V> { using type = ::bedrock::protocol::v422::ItemStackResponsePacket; };

template <int V> requires (V >= 428 && V < 712)
struct ItemStackResponsePacket_<V> { using type = ::bedrock::protocol::v428::ItemStackResponsePacket; };

template <int V> requires (V >= 712 && V < 729)
struct ItemStackResponsePacket_<V> { using type = ::bedrock::protocol::v712::ItemStackResponsePacket; };

template <int V> requires (V >= 729 && V < 766)
struct ItemStackResponsePacket_<V> { using type = ::bedrock::protocol::v729::ItemStackResponsePacket; };

template <int V> requires (V >= 766 && V < 2168)
struct ItemStackResponsePacket_<V> { using type = ::bedrock::protocol::v766::ItemStackResponsePacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct ItemStackResponsePacket_<V> { using type = ::bedrock::protocol::ItemStackResponsePacket; };

}  // namespace detail

template <int V> using ItemStackResponsePacket_ = typename detail::ItemStackResponsePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackResponsePacket>{"ItemStackResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::ItemStackResponsePacket>{{
    "responses",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemStackResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.responses;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::ItemStackResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::ItemStackResponsePacket>{"ItemStackResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v419::ItemStackResponsePacket>{{
    "responses",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::ItemStackResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.responses;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v422::ItemStackResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v422::ItemStackResponsePacket>{"ItemStackResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v422::ItemStackResponsePacket>{{
    "responses",
}};

template <>
struct field_accessor<::bedrock::protocol::v422::ItemStackResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.responses;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::ItemStackResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::ItemStackResponsePacket>{"ItemStackResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v428::ItemStackResponsePacket>{{
    "responses",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::ItemStackResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.responses;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::ItemStackResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::ItemStackResponsePacket>{"ItemStackResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v712::ItemStackResponsePacket>{{
    "responses",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::ItemStackResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.responses;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::ItemStackResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::ItemStackResponsePacket>{"ItemStackResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v729::ItemStackResponsePacket>{{
    "responses",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::ItemStackResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.responses;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::ItemStackResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::ItemStackResponsePacket>{"ItemStackResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v766::ItemStackResponsePacket>{{
    "responses",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::ItemStackResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.responses;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackResponsePacket>{"ItemStackResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ItemStackResponsePacket>{{
    "responses",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.responses;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackResponsePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackResponsePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ItemStackResponsePacket, V> : Serializer<::bedrock::protocol::v407::ItemStackResponsePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::ItemStackResponsePacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::ItemStackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::ItemStackResponsePacket, Errc>;
};

template <int V> requires (V >= 419 && V < 422)
struct Serializer<::bedrock::protocol::v419::ItemStackResponsePacket, V> : Serializer<::bedrock::protocol::v419::ItemStackResponsePacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v422::ItemStackResponsePacket, 422> {
    static constexpr int since = 422;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::ItemStackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::ItemStackResponsePacket, Errc>;
};

template <int V> requires (V >= 422 && V < 428)
struct Serializer<::bedrock::protocol::v422::ItemStackResponsePacket, V> : Serializer<::bedrock::protocol::v422::ItemStackResponsePacket, 422> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponsePacket, Errc>;
};

template <int V> requires (V >= 428 && V < 560)
struct Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, V> : Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 428> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponsePacket, Errc>;
};

template <int V> requires (V >= 560 && V < 582)
struct Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, V> : Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 560> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponsePacket, Errc>;
};

template <int V> requires (V >= 582 && V < 630)
struct Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, V> : Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 582> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackResponsePacket, Errc>;
};

template <int V> requires (V >= 630 && V < 712)
struct Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, V> : Serializer<::bedrock::protocol::v428::ItemStackResponsePacket, 630> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemStackResponsePacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackResponsePacket, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::ItemStackResponsePacket, V> : Serializer<::bedrock::protocol::v712::ItemStackResponsePacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::v729::ItemStackResponsePacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackResponsePacket, Errc>;
};

template <int V> requires (V >= 729 && V < 766)
struct Serializer<::bedrock::protocol::v729::ItemStackResponsePacket, V> : Serializer<::bedrock::protocol::v729::ItemStackResponsePacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::v766::ItemStackResponsePacket, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ItemStackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ItemStackResponsePacket, Errc>;
};

template <int V> requires (V >= 766 && V < 924)
struct Serializer<::bedrock::protocol::v766::ItemStackResponsePacket, V> : Serializer<::bedrock::protocol::v766::ItemStackResponsePacket, 766> {};

template <>
struct Serializer<::bedrock::protocol::v766::ItemStackResponsePacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::ItemStackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::ItemStackResponsePacket, Errc>;
};

template <int V> requires (V >= 924 && V < 2168)
struct Serializer<::bedrock::protocol::v766::ItemStackResponsePacket, V> : Serializer<::bedrock::protocol::v766::ItemStackResponsePacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackResponsePacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponsePacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::ItemStackResponsePacket, V> : Serializer<::bedrock::protocol::ItemStackResponsePacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackResponsePacket, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponsePacket, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::ItemStackResponsePacket, V> : Serializer<::bedrock::protocol::ItemStackResponsePacket, 2193> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackResponsePacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponsePacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::ItemStackResponsePacket, V> : Serializer<::bedrock::protocol::ItemStackResponsePacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackResponsePacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackResponsePacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ItemStackResponsePacket, V> : Serializer<::bedrock::protocol::ItemStackResponsePacket, 2259> {};

}  // namespace bedrock::protocol
