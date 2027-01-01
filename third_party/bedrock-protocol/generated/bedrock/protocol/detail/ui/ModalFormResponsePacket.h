#pragma once
// IWYU pragma: private, include <bedrock/protocol/ui.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/ui/ModalFormCancelReason.h>

namespace bedrock::protocol {

namespace v407 {

struct ModalFormResponsePacket {
    static constexpr int Id = 101;
    std::uint32_t form_id{};
    std::string json_response{};

    friend bool operator==(const ModalFormResponsePacket &, const ModalFormResponsePacket &) = default;
};

}  // namespace v407

struct ModalFormResponsePacket {
    static constexpr int Id = 101;
    std::uint32_t form_id{};
    std::optional<std::string> json_response{};
    std::optional<::bedrock::protocol::ModalFormCancelReason> form_cancel_reason{};

    friend bool operator==(const ModalFormResponsePacket &, const ModalFormResponsePacket &) = default;
};

namespace detail {

template <int V>
struct ModalFormResponsePacket_;

template <int V> requires (V >= 407 && V < 544)
struct ModalFormResponsePacket_<V> { using type = ::bedrock::protocol::v407::ModalFormResponsePacket; };

template <int V> requires (V >= 544 && V <= 2259)
struct ModalFormResponsePacket_<V> { using type = ::bedrock::protocol::ModalFormResponsePacket; };

}  // namespace detail

template <int V> using ModalFormResponsePacket_ = typename detail::ModalFormResponsePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ModalFormResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ModalFormResponsePacket>{"ModalFormResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::ModalFormResponsePacket>{{
    "form_id",
    "json_response",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ModalFormResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.form_id;
        }
        else {
            return value.json_response;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ModalFormResponsePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ModalFormResponsePacket>{"ModalFormResponsePacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::ModalFormResponsePacket>{{
    "form_id",
    "json_response",
    "form_cancel_reason",
}};

template <>
struct field_accessor<::bedrock::protocol::ModalFormResponsePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.form_id;
        }
        else if constexpr (I == 1) {
            return value.json_response;
        }
        else {
            return value.form_cancel_reason;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ModalFormResponsePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ModalFormResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ModalFormResponsePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 544)
struct Serializer<::bedrock::protocol::v407::ModalFormResponsePacket, V> : Serializer<::bedrock::protocol::v407::ModalFormResponsePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::ModalFormResponsePacket, 544> {
    static constexpr int since = 544;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ModalFormResponsePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ModalFormResponsePacket, Errc>;
};

template <int V> requires (V >= 544 && V <= 2259)
struct Serializer<::bedrock::protocol::ModalFormResponsePacket, V> : Serializer<::bedrock::protocol::ModalFormResponsePacket, 544> {};

}  // namespace bedrock::protocol
