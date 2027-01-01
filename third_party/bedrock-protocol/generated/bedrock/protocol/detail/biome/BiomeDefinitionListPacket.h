#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <map>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/nbt.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/biome/BiomeDefinitionData.h>
#include <bedrock/protocol/detail/biome/BiomeStringList.h>

namespace bedrock::protocol {

namespace v407 {

struct BiomeDefinitionListPacket {
    static constexpr int Id = 122;
    ::bedrock::protocol::CompoundTag biome_data{};

    friend bool operator==(const BiomeDefinitionListPacket &, const BiomeDefinitionListPacket &) = default;
};

}  // namespace v407

namespace v800 {

struct BiomeDefinitionListPacket {
    static constexpr int Id = 122;
    std::map<std::uint16_t, ::bedrock::protocol::v407::BiomeDefinitionData> biome_data{};
    ::bedrock::protocol::BiomeStringList string_list{};

    friend bool operator==(const BiomeDefinitionListPacket &, const BiomeDefinitionListPacket &) = default;
};

}  // namespace v800

namespace v827 {

struct BiomeDefinitionListPacket {
    static constexpr int Id = 122;
    std::map<std::uint16_t, ::bedrock::protocol::v827::BiomeDefinitionData> biome_data{};
    ::bedrock::protocol::BiomeStringList string_list{};

    friend bool operator==(const BiomeDefinitionListPacket &, const BiomeDefinitionListPacket &) = default;
};

}  // namespace v827

namespace v844 {

struct BiomeDefinitionListPacket {
    static constexpr int Id = 122;
    std::map<std::uint16_t, ::bedrock::protocol::v844::BiomeDefinitionData> biome_data{};
    ::bedrock::protocol::BiomeStringList string_list{};

    friend bool operator==(const BiomeDefinitionListPacket &, const BiomeDefinitionListPacket &) = default;
};

}  // namespace v844

namespace v859 {

struct BiomeDefinitionListPacket {
    static constexpr int Id = 122;
    std::map<std::uint16_t, ::bedrock::protocol::v859::BiomeDefinitionData> biome_data{};
    ::bedrock::protocol::BiomeStringList string_list{};

    friend bool operator==(const BiomeDefinitionListPacket &, const BiomeDefinitionListPacket &) = default;
};

}  // namespace v859

namespace v924 {

struct BiomeDefinitionListPacket {
    static constexpr int Id = 122;
    std::map<std::uint16_t, ::bedrock::protocol::v924::BiomeDefinitionData> biome_data{};
    ::bedrock::protocol::BiomeStringList string_list{};

    friend bool operator==(const BiomeDefinitionListPacket &, const BiomeDefinitionListPacket &) = default;
};

}  // namespace v924

namespace v975 {

struct BiomeDefinitionListPacket {
    static constexpr int Id = 122;
    std::map<std::uint16_t, ::bedrock::protocol::v975::BiomeDefinitionData> biome_data{};
    ::bedrock::protocol::BiomeStringList string_list{};

    friend bool operator==(const BiomeDefinitionListPacket &, const BiomeDefinitionListPacket &) = default;
};

}  // namespace v975

struct BiomeDefinitionListPacket {
    static constexpr int Id = 122;
    std::map<std::uint16_t, ::bedrock::protocol::BiomeDefinitionData> biome_data{};
    ::bedrock::protocol::BiomeStringList string_list{};

    friend bool operator==(const BiomeDefinitionListPacket &, const BiomeDefinitionListPacket &) = default;
};

namespace detail {

template <int V>
struct BiomeDefinitionListPacket_;

template <int V> requires (V >= 407 && V < 800)
struct BiomeDefinitionListPacket_<V> { using type = ::bedrock::protocol::v407::BiomeDefinitionListPacket; };

template <int V> requires (V >= 800 && V < 827)
struct BiomeDefinitionListPacket_<V> { using type = ::bedrock::protocol::v800::BiomeDefinitionListPacket; };

template <int V> requires (V >= 827 && V < 844)
struct BiomeDefinitionListPacket_<V> { using type = ::bedrock::protocol::v827::BiomeDefinitionListPacket; };

template <int V> requires (V >= 844 && V < 859)
struct BiomeDefinitionListPacket_<V> { using type = ::bedrock::protocol::v844::BiomeDefinitionListPacket; };

template <int V> requires (V >= 859 && V < 924)
struct BiomeDefinitionListPacket_<V> { using type = ::bedrock::protocol::v859::BiomeDefinitionListPacket; };

template <int V> requires (V >= 924 && V < 975)
struct BiomeDefinitionListPacket_<V> { using type = ::bedrock::protocol::v924::BiomeDefinitionListPacket; };

template <int V> requires (V >= 975 && V < 1001)
struct BiomeDefinitionListPacket_<V> { using type = ::bedrock::protocol::v975::BiomeDefinitionListPacket; };

template <int V> requires (V >= 1001 && V <= 2259)
struct BiomeDefinitionListPacket_<V> { using type = ::bedrock::protocol::BiomeDefinitionListPacket; };

}  // namespace detail

template <int V> using BiomeDefinitionListPacket_ = typename detail::BiomeDefinitionListPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::BiomeDefinitionListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::BiomeDefinitionListPacket>{"BiomeDefinitionListPacket"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v407::BiomeDefinitionListPacket>{{
    "biome_data",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::BiomeDefinitionListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.biome_data;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v800::BiomeDefinitionListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v800::BiomeDefinitionListPacket>{"BiomeDefinitionListPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v800::BiomeDefinitionListPacket>{{
    "biome_data",
    "string_list",
}};

template <>
struct field_accessor<::bedrock::protocol::v800::BiomeDefinitionListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.biome_data;
        }
        else {
            return value.string_list;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v827::BiomeDefinitionListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v827::BiomeDefinitionListPacket>{"BiomeDefinitionListPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v827::BiomeDefinitionListPacket>{{
    "biome_data",
    "string_list",
}};

template <>
struct field_accessor<::bedrock::protocol::v827::BiomeDefinitionListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.biome_data;
        }
        else {
            return value.string_list;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v844::BiomeDefinitionListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v844::BiomeDefinitionListPacket>{"BiomeDefinitionListPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v844::BiomeDefinitionListPacket>{{
    "biome_data",
    "string_list",
}};

template <>
struct field_accessor<::bedrock::protocol::v844::BiomeDefinitionListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.biome_data;
        }
        else {
            return value.string_list;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v859::BiomeDefinitionListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v859::BiomeDefinitionListPacket>{"BiomeDefinitionListPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v859::BiomeDefinitionListPacket>{{
    "biome_data",
    "string_list",
}};

template <>
struct field_accessor<::bedrock::protocol::v859::BiomeDefinitionListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.biome_data;
        }
        else {
            return value.string_list;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::BiomeDefinitionListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::BiomeDefinitionListPacket>{"BiomeDefinitionListPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v924::BiomeDefinitionListPacket>{{
    "biome_data",
    "string_list",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::BiomeDefinitionListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.biome_data;
        }
        else {
            return value.string_list;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::BiomeDefinitionListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::BiomeDefinitionListPacket>{"BiomeDefinitionListPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v975::BiomeDefinitionListPacket>{{
    "biome_data",
    "string_list",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::BiomeDefinitionListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.biome_data;
        }
        else {
            return value.string_list;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::BiomeDefinitionListPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::BiomeDefinitionListPacket>{"BiomeDefinitionListPacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::BiomeDefinitionListPacket>{{
    "biome_data",
    "string_list",
}};

template <>
struct field_accessor<::bedrock::protocol::BiomeDefinitionListPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.biome_data;
        }
        else {
            return value.string_list;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::BiomeDefinitionListPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::BiomeDefinitionListPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 800)
struct Serializer<::bedrock::protocol::v407::BiomeDefinitionListPacket, V> : Serializer<::bedrock::protocol::v407::BiomeDefinitionListPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v800::BiomeDefinitionListPacket, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::BiomeDefinitionListPacket, Errc>;
};

template <int V> requires (V >= 800 && V < 827)
struct Serializer<::bedrock::protocol::v800::BiomeDefinitionListPacket, V> : Serializer<::bedrock::protocol::v800::BiomeDefinitionListPacket, 800> {};

template <>
struct Serializer<::bedrock::protocol::v827::BiomeDefinitionListPacket, 827> {
    static constexpr int since = 827;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v827::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v827::BiomeDefinitionListPacket, Errc>;
};

template <int V> requires (V >= 827 && V < 844)
struct Serializer<::bedrock::protocol::v827::BiomeDefinitionListPacket, V> : Serializer<::bedrock::protocol::v827::BiomeDefinitionListPacket, 827> {};

template <>
struct Serializer<::bedrock::protocol::v844::BiomeDefinitionListPacket, 844> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v844::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v844::BiomeDefinitionListPacket, Errc>;
};

template <int V> requires (V >= 844 && V < 859)
struct Serializer<::bedrock::protocol::v844::BiomeDefinitionListPacket, V> : Serializer<::bedrock::protocol::v844::BiomeDefinitionListPacket, 844> {};

template <>
struct Serializer<::bedrock::protocol::v859::BiomeDefinitionListPacket, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::BiomeDefinitionListPacket, Errc>;
};

template <int V> requires (V >= 859 && V < 924)
struct Serializer<::bedrock::protocol::v859::BiomeDefinitionListPacket, V> : Serializer<::bedrock::protocol::v859::BiomeDefinitionListPacket, 859> {};

template <>
struct Serializer<::bedrock::protocol::v924::BiomeDefinitionListPacket, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::BiomeDefinitionListPacket, Errc>;
};

template <int V> requires (V >= 924 && V < 975)
struct Serializer<::bedrock::protocol::v924::BiomeDefinitionListPacket, V> : Serializer<::bedrock::protocol::v924::BiomeDefinitionListPacket, 924> {};

template <>
struct Serializer<::bedrock::protocol::v975::BiomeDefinitionListPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::BiomeDefinitionListPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::v975::BiomeDefinitionListPacket, V> : Serializer<::bedrock::protocol::v975::BiomeDefinitionListPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::BiomeDefinitionListPacket, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::BiomeDefinitionListPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::BiomeDefinitionListPacket, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::BiomeDefinitionListPacket, V> : Serializer<::bedrock::protocol::BiomeDefinitionListPacket, 1001> {};

}  // namespace bedrock::protocol
