#pragma once
// IWYU pragma: private, include <bedrock/protocol/text.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/text/SetTitlePacket/TitleType.h>

namespace bedrock::protocol {

namespace v407 {

struct SetTitlePacket {
    using TitleType = ::bedrock::protocol::SetTitlePacket_nested::TitleType;

    static constexpr int Id = 88;
    ::bedrock::protocol::SetTitlePacket_nested::TitleType type{};
    std::string title_text{};
    std::int32_t fade_in_time{};
    std::int32_t stay_time{};
    std::int32_t fade_out_time{};

    friend bool operator==(const SetTitlePacket &, const SetTitlePacket &) = default;
};

}  // namespace v407

namespace v448 {

struct SetTitlePacket {
    using TitleType = ::bedrock::protocol::SetTitlePacket_nested::TitleType;

    static constexpr int Id = 88;
    ::bedrock::protocol::SetTitlePacket_nested::TitleType type{};
    std::string title_text{};
    std::int32_t fade_in_time{};
    std::int32_t stay_time{};
    std::int32_t fade_out_time{};
    std::string xuid{};
    std::string platform_online_id{};

    friend bool operator==(const SetTitlePacket &, const SetTitlePacket &) = default;
};

}  // namespace v448

struct SetTitlePacket {
    using TitleType = ::bedrock::protocol::SetTitlePacket_nested::TitleType;

    static constexpr int Id = 88;
    ::bedrock::protocol::SetTitlePacket_nested::TitleType type{};
    std::string title_text{};
    std::int32_t fade_in_time{};
    std::int32_t stay_time{};
    std::int32_t fade_out_time{};
    std::string xuid{};
    std::string platform_online_id{};
    std::string filtered_title_text{};

    friend bool operator==(const SetTitlePacket &, const SetTitlePacket &) = default;
};

namespace detail {

template <int V>
struct SetTitlePacket_;

template <int V> requires (V >= 407 && V < 448)
struct SetTitlePacket_<V> { using type = ::bedrock::protocol::v407::SetTitlePacket; };

template <int V> requires (V >= 448 && V < 712)
struct SetTitlePacket_<V> { using type = ::bedrock::protocol::v448::SetTitlePacket; };

template <int V> requires (V >= 712 && V <= 2259)
struct SetTitlePacket_<V> { using type = ::bedrock::protocol::SetTitlePacket; };

}  // namespace detail

template <int V> using SetTitlePacket_ = typename detail::SetTitlePacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SetTitlePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SetTitlePacket>{"SetTitlePacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v407::SetTitlePacket>{{
    "type",
    "title_text",
    "fade_in_time",
    "stay_time",
    "fade_out_time",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SetTitlePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.title_text;
        }
        else if constexpr (I == 2) {
            return value.fade_in_time;
        }
        else if constexpr (I == 3) {
            return value.stay_time;
        }
        else {
            return value.fade_out_time;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v448::SetTitlePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v448::SetTitlePacket>{"SetTitlePacket"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v448::SetTitlePacket>{{
    "type",
    "title_text",
    "fade_in_time",
    "stay_time",
    "fade_out_time",
    "xuid",
    "platform_online_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v448::SetTitlePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.title_text;
        }
        else if constexpr (I == 2) {
            return value.fade_in_time;
        }
        else if constexpr (I == 3) {
            return value.stay_time;
        }
        else if constexpr (I == 4) {
            return value.fade_out_time;
        }
        else if constexpr (I == 5) {
            return value.xuid;
        }
        else {
            return value.platform_online_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetTitlePacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetTitlePacket>{"SetTitlePacket"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::SetTitlePacket>{{
    "type",
    "title_text",
    "fade_in_time",
    "stay_time",
    "fade_out_time",
    "xuid",
    "platform_online_id",
    "filtered_title_text",
}};

template <>
struct field_accessor<::bedrock::protocol::SetTitlePacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.type;
        }
        else if constexpr (I == 1) {
            return value.title_text;
        }
        else if constexpr (I == 2) {
            return value.fade_in_time;
        }
        else if constexpr (I == 3) {
            return value.stay_time;
        }
        else if constexpr (I == 4) {
            return value.fade_out_time;
        }
        else if constexpr (I == 5) {
            return value.xuid;
        }
        else if constexpr (I == 6) {
            return value.platform_online_id;
        }
        else {
            return value.filtered_title_text;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SetTitlePacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetTitlePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetTitlePacket, Errc>;
};

template <int V> requires (V >= 407 && V < 448)
struct Serializer<::bedrock::protocol::v407::SetTitlePacket, V> : Serializer<::bedrock::protocol::v407::SetTitlePacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v448::SetTitlePacket, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::SetTitlePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::SetTitlePacket, Errc>;
};

template <int V> requires (V >= 448 && V < 712)
struct Serializer<::bedrock::protocol::v448::SetTitlePacket, V> : Serializer<::bedrock::protocol::v448::SetTitlePacket, 448> {};

template <>
struct Serializer<::bedrock::protocol::SetTitlePacket, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetTitlePacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetTitlePacket, Errc>;
};

template <int V> requires (V >= 712 && V <= 2259)
struct Serializer<::bedrock::protocol::SetTitlePacket, V> : Serializer<::bedrock::protocol::SetTitlePacket, 712> {};

}  // namespace bedrock::protocol
