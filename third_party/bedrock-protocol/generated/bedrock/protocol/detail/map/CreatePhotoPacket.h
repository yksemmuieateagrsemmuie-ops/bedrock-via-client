#pragma once
// IWYU pragma: private, include <bedrock/protocol/map.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorUniqueID.h>

namespace bedrock::protocol {

struct CreatePhotoPacket {
    static constexpr int Id = 171;
    ::bedrock::protocol::ActorUniqueID id{};
    std::string photo_name{};
    std::string photo_item_name{};

    friend bool operator==(const CreatePhotoPacket &, const CreatePhotoPacket &) = default;
};

namespace detail {

template <int V>
struct CreatePhotoPacket_;

template <int V> requires (V >= 465 && V <= 2259)
struct CreatePhotoPacket_<V> { using type = ::bedrock::protocol::CreatePhotoPacket; };

}  // namespace detail

template <int V> using CreatePhotoPacket_ = typename detail::CreatePhotoPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CreatePhotoPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CreatePhotoPacket>{"CreatePhotoPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::CreatePhotoPacket>{{
    "id",
    "photo_name",
    "photo_item_name",
}};

template <>
struct field_accessor<::bedrock::protocol::CreatePhotoPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.photo_name;
        }
        else {
            return value.photo_item_name;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::CreatePhotoPacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CreatePhotoPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CreatePhotoPacket, Errc>;
};

template <int V> requires (V >= 465 && V <= 2259)
struct Serializer<::bedrock::protocol::CreatePhotoPacket, V> : Serializer<::bedrock::protocol::CreatePhotoPacket, 465> {};

}  // namespace bedrock::protocol
