#pragma once
// IWYU pragma: private, include <bedrock/protocol/skin.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>
#include <bedrock/protocol/uuid.hpp>

#include <bedrock/protocol/detail/skin/PieceType.h>

namespace bedrock::protocol {

namespace v407 {

struct SerializedPersonaPieceHandle {
    std::string piece_id{};
    ::bedrock::protocol::PieceType piece_type{};
    std::string pack_id{};
    bool is_default_piece{};
    std::string product_id{};

    friend bool operator==(const SerializedPersonaPieceHandle &, const SerializedPersonaPieceHandle &) = default;
};

}  // namespace v407

struct SerializedPersonaPieceHandle {
    std::string piece_id{};
    ::bedrock::protocol::PieceType piece_type{};
    ::bedrock::protocol::UUID pack_id{};
    bool is_default_piece{};
    std::string product_id{};

    friend bool operator==(const SerializedPersonaPieceHandle &, const SerializedPersonaPieceHandle &) = default;
};

namespace detail {

template <int V>
struct SerializedPersonaPieceHandle_;

template <int V> requires (V >= 407 && V < 2168)
struct SerializedPersonaPieceHandle_<V> { using type = ::bedrock::protocol::v407::SerializedPersonaPieceHandle; };

template <int V> requires (V >= 2168 && V <= 2259)
struct SerializedPersonaPieceHandle_<V> { using type = ::bedrock::protocol::SerializedPersonaPieceHandle; };

}  // namespace detail

template <int V> using SerializedPersonaPieceHandle_ = typename detail::SerializedPersonaPieceHandle_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SerializedPersonaPieceHandle> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SerializedPersonaPieceHandle>{"SerializedPersonaPieceHandle"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::SerializedPersonaPieceHandle>{{
    "piece_id",
    "piece_type",
    "pack_id",
    "is_default_piece",
    "product_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SerializedPersonaPieceHandle> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.piece_id;
        }
        else if constexpr (I == 1) {
            return value.piece_type;
        }
        else if constexpr (I == 2) {
            return value.pack_id;
        }
        else if constexpr (I == 3) {
            return value.is_default_piece;
        }
        else {
            return value.product_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SerializedPersonaPieceHandle> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SerializedPersonaPieceHandle>{"SerializedPersonaPieceHandle"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::SerializedPersonaPieceHandle>{{
    "piece_id",
    "piece_type",
    "pack_id",
    "is_default_piece",
    "product_id",
}};

template <>
struct field_accessor<::bedrock::protocol::SerializedPersonaPieceHandle> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.piece_id;
        }
        else if constexpr (I == 1) {
            return value.piece_type;
        }
        else if constexpr (I == 2) {
            return value.pack_id;
        }
        else if constexpr (I == 3) {
            return value.is_default_piece;
        }
        else {
            return value.product_id;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SerializedPersonaPieceHandle, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SerializedPersonaPieceHandle &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SerializedPersonaPieceHandle, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::v407::SerializedPersonaPieceHandle, V> : Serializer<::bedrock::protocol::v407::SerializedPersonaPieceHandle, 407> {};

template <>
struct Serializer<::bedrock::protocol::SerializedPersonaPieceHandle, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedPersonaPieceHandle &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedPersonaPieceHandle, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::SerializedPersonaPieceHandle, V> : Serializer<::bedrock::protocol::SerializedPersonaPieceHandle, 2168> {};

template <>
struct Serializer<::bedrock::protocol::SerializedPersonaPieceHandle, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedPersonaPieceHandle &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedPersonaPieceHandle, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::SerializedPersonaPieceHandle, V> : Serializer<::bedrock::protocol::SerializedPersonaPieceHandle, 2225> {};

}  // namespace bedrock::protocol
