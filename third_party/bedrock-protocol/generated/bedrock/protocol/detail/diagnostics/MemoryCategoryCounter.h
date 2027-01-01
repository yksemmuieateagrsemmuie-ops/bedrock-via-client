#pragma once
// IWYU pragma: private, include <bedrock/protocol/diagnostics.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/diagnostics/MemoryCategory.h>

namespace bedrock::protocol {

struct MemoryCategoryCounter {
    ::bedrock::protocol::MemoryCategory category{};
    std::uint64_t current_bytes{};

    friend bool operator==(const MemoryCategoryCounter &, const MemoryCategoryCounter &) = default;
};

namespace detail {

template <int V>
struct MemoryCategoryCounter_;

template <int V> requires (V >= 924 && V <= 2259)
struct MemoryCategoryCounter_<V> { using type = ::bedrock::protocol::MemoryCategoryCounter; };

}  // namespace detail

template <int V> using MemoryCategoryCounter_ = typename detail::MemoryCategoryCounter_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MemoryCategoryCounter> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MemoryCategoryCounter>{"MemoryCategoryCounter"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::MemoryCategoryCounter>{{
    "category",
    "current_bytes",
}};

template <>
struct field_accessor<::bedrock::protocol::MemoryCategoryCounter> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.category;
        }
        else {
            return value.current_bytes;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MemoryCategoryCounter, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MemoryCategoryCounter &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MemoryCategoryCounter, Errc>;
};

template <int V> requires (V >= 924 && V < 944)
struct Serializer<::bedrock::protocol::MemoryCategoryCounter, V> : Serializer<::bedrock::protocol::MemoryCategoryCounter, 924> {};

template <>
struct Serializer<::bedrock::protocol::MemoryCategoryCounter, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MemoryCategoryCounter &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MemoryCategoryCounter, Errc>;
};

template <int V> requires (V >= 944 && V < 975)
struct Serializer<::bedrock::protocol::MemoryCategoryCounter, V> : Serializer<::bedrock::protocol::MemoryCategoryCounter, 944> {};

template <>
struct Serializer<::bedrock::protocol::MemoryCategoryCounter, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MemoryCategoryCounter &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MemoryCategoryCounter, Errc>;
};

template <int V> requires (V >= 975 && V < 2168)
struct Serializer<::bedrock::protocol::MemoryCategoryCounter, V> : Serializer<::bedrock::protocol::MemoryCategoryCounter, 975> {};

template <>
struct Serializer<::bedrock::protocol::MemoryCategoryCounter, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MemoryCategoryCounter &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MemoryCategoryCounter, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::MemoryCategoryCounter, V> : Serializer<::bedrock::protocol::MemoryCategoryCounter, 2168> {};

template <>
struct Serializer<::bedrock::protocol::MemoryCategoryCounter, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MemoryCategoryCounter &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MemoryCategoryCounter, Errc>;
};

template <int V> requires (V >= 2193 && V < 2225)
struct Serializer<::bedrock::protocol::MemoryCategoryCounter, V> : Serializer<::bedrock::protocol::MemoryCategoryCounter, 2193> {};

template <>
struct Serializer<::bedrock::protocol::MemoryCategoryCounter, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MemoryCategoryCounter &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MemoryCategoryCounter, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::MemoryCategoryCounter, V> : Serializer<::bedrock::protocol::MemoryCategoryCounter, 2225> {};

}  // namespace bedrock::protocol
