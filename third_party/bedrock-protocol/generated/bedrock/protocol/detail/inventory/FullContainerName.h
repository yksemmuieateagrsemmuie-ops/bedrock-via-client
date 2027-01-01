#pragma once
// IWYU pragma: private, include <bedrock/protocol/inventory.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/inventory/ContainerEnumName.h>

namespace bedrock::protocol {

namespace v407 {

struct FullContainerName {
    ::bedrock::protocol::ContainerEnumName name{};
    std::uint32_t dynamic_id{};

    friend bool operator==(const FullContainerName &, const FullContainerName &) = default;
};

}  // namespace v407

struct FullContainerName {
    ::bedrock::protocol::ContainerEnumName name{};
    std::optional<std::uint32_t> dynamic_id{};

    friend bool operator==(const FullContainerName &, const FullContainerName &) = default;
};

namespace detail {

template <int V>
struct FullContainerName_;

template <int V> requires (V >= 407 && V < 729)
struct FullContainerName_<V> { using type = ::bedrock::protocol::v407::FullContainerName; };

template <int V> requires (V >= 729 && V <= 2259)
struct FullContainerName_<V> { using type = ::bedrock::protocol::FullContainerName; };

}  // namespace detail

template <int V> using FullContainerName_ = typename detail::FullContainerName_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::FullContainerName> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::FullContainerName>{"FullContainerName"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::FullContainerName>{{
    "name",
    "dynamic_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::FullContainerName> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else {
            return value.dynamic_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::FullContainerName> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::FullContainerName>{"FullContainerName"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::FullContainerName>{{
    "name",
    "dynamic_id",
}};

template <>
struct field_accessor<::bedrock::protocol::FullContainerName> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else {
            return value.dynamic_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::FullContainerName, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::FullContainerName &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::FullContainerName, Errc>;
};

template <int V> requires (V >= 407 && V < 560)
struct Serializer<::bedrock::protocol::v407::FullContainerName, V> : Serializer<::bedrock::protocol::v407::FullContainerName, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::FullContainerName, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::FullContainerName &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::FullContainerName, Errc>;
};

template <int V> requires (V >= 560 && V < 582)
struct Serializer<::bedrock::protocol::v407::FullContainerName, V> : Serializer<::bedrock::protocol::v407::FullContainerName, 560> {};

template <>
struct Serializer<::bedrock::protocol::v407::FullContainerName, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::FullContainerName &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::FullContainerName, Errc>;
};

template <int V> requires (V >= 582 && V < 630)
struct Serializer<::bedrock::protocol::v407::FullContainerName, V> : Serializer<::bedrock::protocol::v407::FullContainerName, 582> {};

template <>
struct Serializer<::bedrock::protocol::v407::FullContainerName, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::FullContainerName &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::FullContainerName, Errc>;
};

template <int V> requires (V >= 630 && V < 712)
struct Serializer<::bedrock::protocol::v407::FullContainerName, V> : Serializer<::bedrock::protocol::v407::FullContainerName, 630> {};

template <>
struct Serializer<::bedrock::protocol::v407::FullContainerName, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::FullContainerName &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::FullContainerName, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v407::FullContainerName, V> : Serializer<::bedrock::protocol::v407::FullContainerName, 712> {};

template <>
struct Serializer<::bedrock::protocol::FullContainerName, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::FullContainerName &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FullContainerName, Errc>;
};

template <int V> requires (V >= 729 && V < 924)
struct Serializer<::bedrock::protocol::FullContainerName, V> : Serializer<::bedrock::protocol::FullContainerName, 729> {};

template <>
struct Serializer<::bedrock::protocol::FullContainerName, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::FullContainerName &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FullContainerName, Errc>;
};

template <int V> requires (V >= 924 && V < 2225)
struct Serializer<::bedrock::protocol::FullContainerName, V> : Serializer<::bedrock::protocol::FullContainerName, 924> {};

template <>
struct Serializer<::bedrock::protocol::FullContainerName, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::FullContainerName &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FullContainerName, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::FullContainerName, V> : Serializer<::bedrock::protocol::FullContainerName, 2225> {};

template <>
struct Serializer<::bedrock::protocol::FullContainerName, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::FullContainerName &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::FullContainerName, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::FullContainerName, V> : Serializer<::bedrock::protocol::FullContainerName, 2259> {};

}  // namespace bedrock::protocol
