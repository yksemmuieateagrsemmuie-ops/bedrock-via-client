#pragma once
// IWYU pragma: private, include <bedrock/protocol/command.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/command/SoftEnumUpdateType.h>

namespace bedrock::protocol {

struct UpdateSoftEnumPacket {
    static constexpr int Id = 114;
    std::string enum_name{};
    std::vector<std::string> values{};
    ::bedrock::protocol::SoftEnumUpdateType type{};

    friend bool operator==(const UpdateSoftEnumPacket &, const UpdateSoftEnumPacket &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct UpdateSoftEnumPacket_ { using type = ::bedrock::protocol::UpdateSoftEnumPacket; };

}  // namespace detail

template <int V> using UpdateSoftEnumPacket_ = typename detail::UpdateSoftEnumPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::UpdateSoftEnumPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::UpdateSoftEnumPacket>{"UpdateSoftEnumPacket"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::UpdateSoftEnumPacket>{{
    "enum_name",
    "values",
    "type",
}};

template <>
struct field_accessor<::bedrock::protocol::UpdateSoftEnumPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.enum_name;
        }
        else if constexpr (I == 1) {
            return value.values;
        }
        else {
            return value.type;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::UpdateSoftEnumPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::UpdateSoftEnumPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UpdateSoftEnumPacket, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::UpdateSoftEnumPacket, V> : Serializer<::bedrock::protocol::UpdateSoftEnumPacket, 407> {};

}  // namespace bedrock::protocol
