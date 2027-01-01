#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>
#include <bedrock/protocol/detail/structure/StructureSettings.h>
#include <bedrock/protocol/detail/structure/StructureTemplateRequestOperation.h>

namespace bedrock::protocol {

namespace v407 {

struct StructureTemplateDataRequestPacket {
    static constexpr int Id = 132;
    std::string structure_name{};
    ::bedrock::protocol::v407::NetworkBlockPosition structure_block_pos{};
    ::bedrock::protocol::v407::StructureSettings structure_settings{};
    ::bedrock::protocol::StructureTemplateRequestOperation request_operation{};

    friend bool operator==(const StructureTemplateDataRequestPacket &, const StructureTemplateDataRequestPacket &) = default;
};

}  // namespace v407

namespace v440 {

struct StructureTemplateDataRequestPacket {
    static constexpr int Id = 132;
    std::string structure_name{};
    ::bedrock::protocol::v407::NetworkBlockPosition structure_block_pos{};
    ::bedrock::protocol::v440::StructureSettings structure_settings{};
    ::bedrock::protocol::StructureTemplateRequestOperation request_operation{};

    friend bool operator==(const StructureTemplateDataRequestPacket &, const StructureTemplateDataRequestPacket &) = default;
};

}  // namespace v440

namespace v503 {

struct StructureTemplateDataRequestPacket {
    static constexpr int Id = 132;
    std::string structure_name{};
    ::bedrock::protocol::v407::NetworkBlockPosition structure_block_pos{};
    ::bedrock::protocol::v503::StructureSettings structure_settings{};
    ::bedrock::protocol::StructureTemplateRequestOperation request_operation{};

    friend bool operator==(const StructureTemplateDataRequestPacket &, const StructureTemplateDataRequestPacket &) = default;
};

}  // namespace v503

struct StructureTemplateDataRequestPacket {
    static constexpr int Id = 132;
    std::string structure_name{};
    ::bedrock::protocol::BlockPos structure_block_pos{};
    ::bedrock::protocol::StructureSettings structure_settings{};
    ::bedrock::protocol::StructureTemplateRequestOperation request_operation{};

    friend bool operator==(const StructureTemplateDataRequestPacket &, const StructureTemplateDataRequestPacket &) = default;
};

namespace detail {

template <int V>
struct StructureTemplateDataRequestPacket_;

template <int V> requires (V >= 407 && V < 440)
struct StructureTemplateDataRequestPacket_<V> { using type = ::bedrock::protocol::v407::StructureTemplateDataRequestPacket; };

template <int V> requires (V >= 440 && V < 503)
struct StructureTemplateDataRequestPacket_<V> { using type = ::bedrock::protocol::v440::StructureTemplateDataRequestPacket; };

template <int V> requires (V >= 503 && V < 944)
struct StructureTemplateDataRequestPacket_<V> { using type = ::bedrock::protocol::v503::StructureTemplateDataRequestPacket; };

template <int V> requires (V >= 944 && V <= 2259)
struct StructureTemplateDataRequestPacket_<V> { using type = ::bedrock::protocol::StructureTemplateDataRequestPacket; };

}  // namespace detail

template <int V> using StructureTemplateDataRequestPacket_ = typename detail::StructureTemplateDataRequestPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::StructureTemplateDataRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::StructureTemplateDataRequestPacket>{"StructureTemplateDataRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::StructureTemplateDataRequestPacket>{{
    "structure_name",
    "structure_block_pos",
    "structure_settings",
    "request_operation",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::StructureTemplateDataRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.structure_name;
        }
        else if constexpr (I == 1) {
            return value.structure_block_pos;
        }
        else if constexpr (I == 2) {
            return value.structure_settings;
        }
        else {
            return value.request_operation;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v440::StructureTemplateDataRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v440::StructureTemplateDataRequestPacket>{"StructureTemplateDataRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v440::StructureTemplateDataRequestPacket>{{
    "structure_name",
    "structure_block_pos",
    "structure_settings",
    "request_operation",
}};

template <>
struct field_accessor<::bedrock::protocol::v440::StructureTemplateDataRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.structure_name;
        }
        else if constexpr (I == 1) {
            return value.structure_block_pos;
        }
        else if constexpr (I == 2) {
            return value.structure_settings;
        }
        else {
            return value.request_operation;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v503::StructureTemplateDataRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v503::StructureTemplateDataRequestPacket>{"StructureTemplateDataRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v503::StructureTemplateDataRequestPacket>{{
    "structure_name",
    "structure_block_pos",
    "structure_settings",
    "request_operation",
}};

template <>
struct field_accessor<::bedrock::protocol::v503::StructureTemplateDataRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.structure_name;
        }
        else if constexpr (I == 1) {
            return value.structure_block_pos;
        }
        else if constexpr (I == 2) {
            return value.structure_settings;
        }
        else {
            return value.request_operation;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::StructureTemplateDataRequestPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::StructureTemplateDataRequestPacket>{"StructureTemplateDataRequestPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::StructureTemplateDataRequestPacket>{{
    "structure_name",
    "structure_block_pos",
    "structure_settings",
    "request_operation",
}};

template <>
struct field_accessor<::bedrock::protocol::StructureTemplateDataRequestPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.structure_name;
        }
        else if constexpr (I == 1) {
            return value.structure_block_pos;
        }
        else if constexpr (I == 2) {
            return value.structure_settings;
        }
        else {
            return value.request_operation;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::StructureTemplateDataRequestPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::StructureTemplateDataRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::StructureTemplateDataRequestPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 440)
struct Serializer<::bedrock::protocol::v407::StructureTemplateDataRequestPacket, V> : Serializer<::bedrock::protocol::v407::StructureTemplateDataRequestPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v440::StructureTemplateDataRequestPacket, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::StructureTemplateDataRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::StructureTemplateDataRequestPacket, Errc>;
};

template <int V> requires (V >= 440 && V < 503)
struct Serializer<::bedrock::protocol::v440::StructureTemplateDataRequestPacket, V> : Serializer<::bedrock::protocol::v440::StructureTemplateDataRequestPacket, 440> {};

template <>
struct Serializer<::bedrock::protocol::v503::StructureTemplateDataRequestPacket, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::StructureTemplateDataRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::StructureTemplateDataRequestPacket, Errc>;
};

template <int V> requires (V >= 503 && V < 712)
struct Serializer<::bedrock::protocol::v503::StructureTemplateDataRequestPacket, V> : Serializer<::bedrock::protocol::v503::StructureTemplateDataRequestPacket, 503> {};

template <>
struct Serializer<::bedrock::protocol::v503::StructureTemplateDataRequestPacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::StructureTemplateDataRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::StructureTemplateDataRequestPacket, Errc>;
};

template <int V> requires (V >= 712 && V < 944)
struct Serializer<::bedrock::protocol::v503::StructureTemplateDataRequestPacket, V> : Serializer<::bedrock::protocol::v503::StructureTemplateDataRequestPacket, 712> {};

template <>
struct Serializer<::bedrock::protocol::StructureTemplateDataRequestPacket, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::StructureTemplateDataRequestPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StructureTemplateDataRequestPacket, Errc>;
};

template <int V> requires (V >= 944 && V <= 2259)
struct Serializer<::bedrock::protocol::StructureTemplateDataRequestPacket, V> : Serializer<::bedrock::protocol::StructureTemplateDataRequestPacket, 944> {};

}  // namespace bedrock::protocol
