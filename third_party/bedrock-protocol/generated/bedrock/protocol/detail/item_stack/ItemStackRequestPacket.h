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

#include <bedrock/protocol/detail/item_stack/ItemStackRequestData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestPacketData/RequestData.h>

namespace bedrock::protocol {

namespace v407 {

struct ItemStackRequestPacket {
    static constexpr int Id = 147;
    std::vector<::bedrock::protocol::v407::ItemStackRequestData> requests{};

    friend bool operator==(const ItemStackRequestPacket &, const ItemStackRequestPacket &) = default;
};

}  // namespace v407

namespace v422 {

struct ItemStackRequestPacket {
    static constexpr int Id = 147;
    std::vector<::bedrock::protocol::v422::ItemStackRequestData> requests{};

    friend bool operator==(const ItemStackRequestPacket &, const ItemStackRequestPacket &) = default;
};

}  // namespace v422

namespace v428 {

struct ItemStackRequestPacket {
    static constexpr int Id = 147;
    std::vector<::bedrock::protocol::v428::ItemStackRequestData> requests{};

    friend bool operator==(const ItemStackRequestPacket &, const ItemStackRequestPacket &) = default;
};

}  // namespace v428

namespace v431 {

struct ItemStackRequestPacket {
    static constexpr int Id = 147;
    std::vector<::bedrock::protocol::v431::ItemStackRequestData> requests{};

    friend bool operator==(const ItemStackRequestPacket &, const ItemStackRequestPacket &) = default;
};

}  // namespace v431

namespace v448 {

struct ItemStackRequestPacket {
    static constexpr int Id = 147;
    std::vector<::bedrock::protocol::v448::ItemStackRequestData> requests{};

    friend bool operator==(const ItemStackRequestPacket &, const ItemStackRequestPacket &) = default;
};

}  // namespace v448

namespace v471 {

struct ItemStackRequestPacket {
    static constexpr int Id = 147;
    std::vector<::bedrock::protocol::v471::ItemStackRequestData> requests{};

    friend bool operator==(const ItemStackRequestPacket &, const ItemStackRequestPacket &) = default;
};

}  // namespace v471

namespace v486 {

struct ItemStackRequestPacket {
    static constexpr int Id = 147;
    std::vector<::bedrock::protocol::v486::ItemStackRequestData> requests{};

    friend bool operator==(const ItemStackRequestPacket &, const ItemStackRequestPacket &) = default;
};

}  // namespace v486

namespace v554 {

struct ItemStackRequestPacket {
    static constexpr int Id = 147;
    std::vector<::bedrock::protocol::v554::ItemStackRequestData> requests{};

    friend bool operator==(const ItemStackRequestPacket &, const ItemStackRequestPacket &) = default;
};

}  // namespace v554

namespace v557 {

struct ItemStackRequestPacket {
    static constexpr int Id = 147;
    std::vector<::bedrock::protocol::v557::ItemStackRequestData> requests{};

    friend bool operator==(const ItemStackRequestPacket &, const ItemStackRequestPacket &) = default;
};

}  // namespace v557

namespace v589 {

struct ItemStackRequestPacket {
    static constexpr int Id = 147;
    std::vector<::bedrock::protocol::v589::ItemStackRequestData> requests{};

    friend bool operator==(const ItemStackRequestPacket &, const ItemStackRequestPacket &) = default;
};

}  // namespace v589

namespace v712 {

struct ItemStackRequestPacket {
    static constexpr int Id = 147;
    std::vector<::bedrock::protocol::v712::ItemStackRequestData> requests{};

    friend bool operator==(const ItemStackRequestPacket &, const ItemStackRequestPacket &) = default;
};

}  // namespace v712

namespace v729 {

struct ItemStackRequestPacket {
    static constexpr int Id = 147;
    std::vector<::bedrock::protocol::v729::ItemStackRequestData> requests{};

    friend bool operator==(const ItemStackRequestPacket &, const ItemStackRequestPacket &) = default;
};

}  // namespace v729

namespace v2168 {

struct ItemStackRequestPacket {
    static constexpr int Id = 147;
    std::vector<::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData> requests{};

    friend bool operator==(const ItemStackRequestPacket &, const ItemStackRequestPacket &) = default;
};

}  // namespace v2168

struct ItemStackRequestPacket {
    static constexpr int Id = 147;
    std::vector<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData> requests{};

    friend bool operator==(const ItemStackRequestPacket &, const ItemStackRequestPacket &) = default;
};

namespace detail {

template <int V>
struct ItemStackRequestPacket_;

template <int V> requires (V >= 407 && V < 422)
struct ItemStackRequestPacket_<V> { using type = ::bedrock::protocol::v407::ItemStackRequestPacket; };

template <int V> requires (V >= 422 && V < 428)
struct ItemStackRequestPacket_<V> { using type = ::bedrock::protocol::v422::ItemStackRequestPacket; };

template <int V> requires (V >= 428 && V < 431)
struct ItemStackRequestPacket_<V> { using type = ::bedrock::protocol::v428::ItemStackRequestPacket; };

template <int V> requires (V >= 431 && V < 448)
struct ItemStackRequestPacket_<V> { using type = ::bedrock::protocol::v431::ItemStackRequestPacket; };

template <int V> requires (V >= 448 && V < 471)
struct ItemStackRequestPacket_<V> { using type = ::bedrock::protocol::v448::ItemStackRequestPacket; };

template <int V> requires (V >= 471 && V < 486)
struct ItemStackRequestPacket_<V> { using type = ::bedrock::protocol::v471::ItemStackRequestPacket; };

template <int V> requires (V >= 486 && V < 554)
struct ItemStackRequestPacket_<V> { using type = ::bedrock::protocol::v486::ItemStackRequestPacket; };

template <int V> requires (V >= 554 && V < 557)
struct ItemStackRequestPacket_<V> { using type = ::bedrock::protocol::v554::ItemStackRequestPacket; };

template <int V> requires (V >= 557 && V < 589)
struct ItemStackRequestPacket_<V> { using type = ::bedrock::protocol::v557::ItemStackRequestPacket; };

template <int V> requires (V >= 589 && V < 712)
struct ItemStackRequestPacket_<V> { using type = ::bedrock::protocol::v589::ItemStackRequestPacket; };

template <int V> requires (V >= 712 && V < 729)
struct ItemStackRequestPacket_<V> { using type = ::bedrock::protocol::v712::ItemStackRequestPacket; };

template <int V> requires (V >= 729 && V < 2168)
struct ItemStackRequestPacket_<V> { using type = ::bedrock::protocol::v729::ItemStackRequestPacket; };

template <int V> requires (V >= 2168 && V < 2225)
struct ItemStackRequestPacket_<V> { using type = ::bedrock::protocol::v2168::ItemStackRequestPacket; };

template <int V> requires (V >= 2225 && V <= 2259)
struct ItemStackRequestPacket_<V> { using type = ::bedrock::protocol::ItemStackRequestPacket; };

}  // namespace detail

template <int V> using ItemStackRequestPacket_ = typename detail::ItemStackRequestPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackRequestPacket>{"ItemStackRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::ItemStackRequestPacket>{{
    "requests",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemStackRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.requests;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v422::ItemStackRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v422::ItemStackRequestPacket>{"ItemStackRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v422::ItemStackRequestPacket>{{
    "requests",
}};

template <>
struct field_accessor<::bedrock::protocol::v422::ItemStackRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.requests;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::ItemStackRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::ItemStackRequestPacket>{"ItemStackRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v428::ItemStackRequestPacket>{{
    "requests",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::ItemStackRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.requests;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::ItemStackRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::ItemStackRequestPacket>{"ItemStackRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v431::ItemStackRequestPacket>{{
    "requests",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::ItemStackRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.requests;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v448::ItemStackRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v448::ItemStackRequestPacket>{"ItemStackRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v448::ItemStackRequestPacket>{{
    "requests",
}};

template <>
struct field_accessor<::bedrock::protocol::v448::ItemStackRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.requests;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v471::ItemStackRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v471::ItemStackRequestPacket>{"ItemStackRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v471::ItemStackRequestPacket>{{
    "requests",
}};

template <>
struct field_accessor<::bedrock::protocol::v471::ItemStackRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.requests;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v486::ItemStackRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v486::ItemStackRequestPacket>{"ItemStackRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v486::ItemStackRequestPacket>{{
    "requests",
}};

template <>
struct field_accessor<::bedrock::protocol::v486::ItemStackRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.requests;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::ItemStackRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::ItemStackRequestPacket>{"ItemStackRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v554::ItemStackRequestPacket>{{
    "requests",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::ItemStackRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.requests;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v557::ItemStackRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v557::ItemStackRequestPacket>{"ItemStackRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v557::ItemStackRequestPacket>{{
    "requests",
}};

template <>
struct field_accessor<::bedrock::protocol::v557::ItemStackRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.requests;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v589::ItemStackRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v589::ItemStackRequestPacket>{"ItemStackRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v589::ItemStackRequestPacket>{{
    "requests",
}};

template <>
struct field_accessor<::bedrock::protocol::v589::ItemStackRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.requests;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::ItemStackRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::ItemStackRequestPacket>{"ItemStackRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v712::ItemStackRequestPacket>{{
    "requests",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::ItemStackRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.requests;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::ItemStackRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::ItemStackRequestPacket>{"ItemStackRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v729::ItemStackRequestPacket>{{
    "requests",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::ItemStackRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.requests;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::ItemStackRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::ItemStackRequestPacket>{"ItemStackRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v2168::ItemStackRequestPacket>{{
    "requests",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::ItemStackRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.requests;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestPacket>{"ItemStackRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ItemStackRequestPacket>{{
    "requests",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.requests;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 422)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v422::ItemStackRequestPacket, 422> {
    static constexpr int since = 422;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 422 && V < 428)
struct Serializer<::bedrock::protocol::v422::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v422::ItemStackRequestPacket, 422> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackRequestPacket, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 428 && V < 431)
struct Serializer<::bedrock::protocol::v428::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v428::ItemStackRequestPacket, 428> {};

template <>
struct Serializer<::bedrock::protocol::v431::ItemStackRequestPacket, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 431 && V < 448)
struct Serializer<::bedrock::protocol::v431::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v431::ItemStackRequestPacket, 431> {};

template <>
struct Serializer<::bedrock::protocol::v448::ItemStackRequestPacket, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 448 && V < 471)
struct Serializer<::bedrock::protocol::v448::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v448::ItemStackRequestPacket, 448> {};

template <>
struct Serializer<::bedrock::protocol::v471::ItemStackRequestPacket, 471> {
    static constexpr int since = 471;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 471 && V < 486)
struct Serializer<::bedrock::protocol::v471::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v471::ItemStackRequestPacket, 471> {};

template <>
struct Serializer<::bedrock::protocol::v486::ItemStackRequestPacket, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 486 && V < 554)
struct Serializer<::bedrock::protocol::v486::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v486::ItemStackRequestPacket, 486> {};

template <>
struct Serializer<::bedrock::protocol::v554::ItemStackRequestPacket, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 554 && V < 557)
struct Serializer<::bedrock::protocol::v554::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v554::ItemStackRequestPacket, 554> {};

template <>
struct Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 557> {
    static constexpr int since = 557;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 557 && V < 560)
struct Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 557> {};

template <>
struct Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 560 && V < 567)
struct Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 560> {};

template <>
struct Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 567 && V < 575)
struct Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 567> {};

template <>
struct Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 575 && V < 582)
struct Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 575> {};

template <>
struct Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 582 && V < 589)
struct Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v557::ItemStackRequestPacket, 582> {};

template <>
struct Serializer<::bedrock::protocol::v589::ItemStackRequestPacket, 589> {
    static constexpr int since = 589;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 589 && V < 618)
struct Serializer<::bedrock::protocol::v589::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v589::ItemStackRequestPacket, 589> {};

template <>
struct Serializer<::bedrock::protocol::v589::ItemStackRequestPacket, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 618 && V < 630)
struct Serializer<::bedrock::protocol::v589::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v589::ItemStackRequestPacket, 618> {};

template <>
struct Serializer<::bedrock::protocol::v589::ItemStackRequestPacket, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 630 && V < 712)
struct Serializer<::bedrock::protocol::v589::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v589::ItemStackRequestPacket, 630> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemStackRequestPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v712::ItemStackRequestPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::v729::ItemStackRequestPacket, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 729 && V < 924)
struct Serializer<::bedrock::protocol::v729::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v729::ItemStackRequestPacket, 729> {};

template <>
struct Serializer<::bedrock::protocol::v729::ItemStackRequestPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 975)
struct Serializer<::bedrock::protocol::v729::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v729::ItemStackRequestPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::v729::ItemStackRequestPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 2168)
struct Serializer<::bedrock::protocol::v729::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v729::ItemStackRequestPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::v2168::ItemStackRequestPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::v2168::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::v2168::ItemStackRequestPacket, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestPacket, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::ItemStackRequestPacket, 2225> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestPacket, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestPacket, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestPacket, V> : Serializer<::bedrock::protocol::ItemStackRequestPacket, 2259> {};

}  // namespace bedrock::protocol
