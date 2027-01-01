#pragma once
// IWYU pragma: private, include <bedrock/protocol/skin.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <map>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/Color.h>
#include <bedrock/protocol/detail/skin/AnimatedImageData.h>
#include <bedrock/protocol/detail/skin/ArmSizeType.h>
#include <bedrock/protocol/detail/skin/PieceType.h>
#include <bedrock/protocol/detail/skin/SerializedPersonaPieceHandle.h>
#include <bedrock/protocol/detail/skin/SkinImage.h>
#include <bedrock/protocol/detail/skin/TintMapColor.h>
#include <bedrock/protocol/detail/skin/TrustedSkinFlag.h>

namespace bedrock::protocol {

namespace v407 {

struct SerializedSkinRef {
    std::string id{};
    std::string resource_patch{};
    std::uint32_t image_width{};
    std::uint32_t image_height{};
    std::vector<std::byte> image_bytes{};
    std::vector<::bedrock::protocol::v407::AnimatedImageData> animated_image_data{};
    std::uint32_t cape_image_width{};
    std::uint32_t cape_image_height{};
    std::vector<std::byte> cape_image_bytes{};
    std::string geometry_data{};
    std::string animation_data{};
    bool is_premium{};
    bool is_persona{};
    bool is_persona_cape_on_classic_skin{};
    std::string cape_id{};
    std::string full_id{};
    ::bedrock::protocol::ArmSizeType arm_size{};
    ::bedrock::protocol::Color skin_color{};
    std::vector<::bedrock::protocol::v407::SerializedPersonaPieceHandle> persona_pieces{};
    std::vector<::bedrock::protocol::v407::TintMapColor> piece_tint_colors{};

    friend bool operator==(const SerializedSkinRef &, const SerializedSkinRef &) = default;
};

}  // namespace v407

namespace v419 {

struct SerializedSkinRef {
    std::string id{};
    std::string resource_patch{};
    std::uint32_t image_width{};
    std::uint32_t image_height{};
    std::vector<std::byte> image_bytes{};
    std::vector<::bedrock::protocol::v419::AnimatedImageData> animated_image_data{};
    std::uint32_t cape_image_width{};
    std::uint32_t cape_image_height{};
    std::vector<std::byte> cape_image_bytes{};
    std::string geometry_data{};
    std::string animation_data{};
    bool is_premium{};
    bool is_persona{};
    bool is_persona_cape_on_classic_skin{};
    std::string cape_id{};
    std::string full_id{};
    ::bedrock::protocol::ArmSizeType arm_size{};
    ::bedrock::protocol::Color skin_color{};
    std::vector<::bedrock::protocol::v407::SerializedPersonaPieceHandle> persona_pieces{};
    std::vector<::bedrock::protocol::v407::TintMapColor> piece_tint_colors{};

    friend bool operator==(const SerializedSkinRef &, const SerializedSkinRef &) = default;
};

}  // namespace v419

namespace v428 {

struct SerializedSkinRef {
    std::string id{};
    std::string play_fab_id{};
    std::string resource_patch{};
    std::uint32_t image_width{};
    std::uint32_t image_height{};
    std::vector<std::byte> image_bytes{};
    std::vector<::bedrock::protocol::v419::AnimatedImageData> animated_image_data{};
    std::uint32_t cape_image_width{};
    std::uint32_t cape_image_height{};
    std::vector<std::byte> cape_image_bytes{};
    std::string geometry_data{};
    std::string animation_data{};
    bool is_premium{};
    bool is_persona{};
    bool is_persona_cape_on_classic_skin{};
    std::string cape_id{};
    std::string full_id{};
    ::bedrock::protocol::ArmSizeType arm_size{};
    ::bedrock::protocol::Color skin_color{};
    std::vector<::bedrock::protocol::v407::SerializedPersonaPieceHandle> persona_pieces{};
    std::vector<::bedrock::protocol::v407::TintMapColor> piece_tint_colors{};

    friend bool operator==(const SerializedSkinRef &, const SerializedSkinRef &) = default;
};

}  // namespace v428

namespace v465 {

struct SerializedSkinRef {
    std::string id{};
    std::string play_fab_id{};
    std::string resource_patch{};
    std::uint32_t image_width{};
    std::uint32_t image_height{};
    std::vector<std::byte> image_bytes{};
    std::vector<::bedrock::protocol::v419::AnimatedImageData> animated_image_data{};
    std::uint32_t cape_image_width{};
    std::uint32_t cape_image_height{};
    std::vector<std::byte> cape_image_bytes{};
    std::string geometry_data{};
    std::string geometry_data_min_engine_version{};
    std::string animation_data{};
    std::string cape_id{};
    std::string full_id{};
    ::bedrock::protocol::ArmSizeType arm_size{};
    ::bedrock::protocol::Color skin_color{};
    std::vector<::bedrock::protocol::v407::SerializedPersonaPieceHandle> persona_pieces{};
    std::vector<::bedrock::protocol::v407::TintMapColor> piece_tint_colors{};
    bool is_premium{};
    bool is_persona{};
    bool is_persona_cape_on_classic_skin{};
    bool is_primary_user{};

    friend bool operator==(const SerializedSkinRef &, const SerializedSkinRef &) = default;
};

}  // namespace v465

namespace v568 {

struct SerializedSkinRef {
    std::string id{};
    std::string play_fab_id{};
    std::string resource_patch{};
    std::uint32_t image_width{};
    std::uint32_t image_height{};
    std::vector<std::byte> image_bytes{};
    std::vector<::bedrock::protocol::v419::AnimatedImageData> animated_image_data{};
    std::uint32_t cape_image_width{};
    std::uint32_t cape_image_height{};
    std::vector<std::byte> cape_image_bytes{};
    std::string geometry_data{};
    std::string geometry_data_min_engine_version{};
    std::string animation_data{};
    std::string cape_id{};
    std::string full_id{};
    ::bedrock::protocol::ArmSizeType arm_size{};
    ::bedrock::protocol::Color skin_color{};
    std::vector<::bedrock::protocol::v407::SerializedPersonaPieceHandle> persona_pieces{};
    std::vector<::bedrock::protocol::v407::TintMapColor> piece_tint_colors{};
    bool is_premium{};
    bool is_persona{};
    bool is_persona_cape_on_classic_skin{};
    bool is_primary_user{};
    bool overrides_player_appearance{};

    friend bool operator==(const SerializedSkinRef &, const SerializedSkinRef &) = default;
};

}  // namespace v568

namespace v2168 {

struct SerializedSkinRef {
    std::string id{};
    std::string play_fab_id{};
    std::string resource_patch{};
    ::bedrock::protocol::SkinImage skin_image{};
    std::vector<::bedrock::protocol::AnimatedImageData> skin_animated_images{};
    ::bedrock::protocol::SkinImage cape_image{};
    std::string geometry_data{};
    std::string geometry_data_min_engine_version{};
    std::string animation_data{};
    std::string cape_id{};
    std::string full_id{};
    ::bedrock::protocol::ArmSizeType arm_size_type{};
    ::bedrock::protocol::Color skin_color{};
    std::vector<::bedrock::protocol::SerializedPersonaPieceHandle> persona_pieces{};
    std::map<::bedrock::protocol::PieceType, ::bedrock::protocol::TintMapColor> piece_tint_colors{};
    bool is_premium{};
    bool is_persona{};
    bool is_persona_cape_on_classic_skin{};
    bool is_primary_user{};
    bool overrides_player_appearance{};
    ::bedrock::protocol::TrustedSkinFlag is_trusted_skin{};
    std::string profile_hash{};

    friend bool operator==(const SerializedSkinRef &, const SerializedSkinRef &) = default;
};

}  // namespace v2168

struct SerializedSkinRef {
    std::string id{};
    std::string resource_patch{};
    ::bedrock::protocol::SkinImage skin_image{};
    std::vector<::bedrock::protocol::AnimatedImageData> skin_animated_images{};
    ::bedrock::protocol::SkinImage cape_image{};
    std::string geometry_data{};
    std::string geometry_data_min_engine_version{};
    std::string animation_data{};
    std::string cape_id{};
    std::string full_id{};
    ::bedrock::protocol::ArmSizeType arm_size_type{};
    ::bedrock::protocol::Color skin_color{};
    std::vector<::bedrock::protocol::SerializedPersonaPieceHandle> persona_pieces{};
    std::map<::bedrock::protocol::PieceType, ::bedrock::protocol::TintMapColor> piece_tint_colors{};
    bool is_premium{};
    bool is_persona{};
    bool is_persona_cape_on_classic_skin{};
    bool is_primary_user{};
    bool overrides_player_appearance{};
    ::bedrock::protocol::TrustedSkinFlag is_trusted_skin{};
    std::string profile_hash{};

    friend bool operator==(const SerializedSkinRef &, const SerializedSkinRef &) = default;
};

namespace detail {

template <int V>
struct SerializedSkinRef_;

template <int V> requires (V >= 407 && V < 419)
struct SerializedSkinRef_<V> { using type = ::bedrock::protocol::v407::SerializedSkinRef; };

template <int V> requires (V >= 419 && V < 428)
struct SerializedSkinRef_<V> { using type = ::bedrock::protocol::v419::SerializedSkinRef; };

template <int V> requires (V >= 428 && V < 465)
struct SerializedSkinRef_<V> { using type = ::bedrock::protocol::v428::SerializedSkinRef; };

template <int V> requires (V >= 465 && V < 568)
struct SerializedSkinRef_<V> { using type = ::bedrock::protocol::v465::SerializedSkinRef; };

template <int V> requires (V >= 568 && V < 2168)
struct SerializedSkinRef_<V> { using type = ::bedrock::protocol::v568::SerializedSkinRef; };

template <int V> requires (V >= 2168 && V < 2225)
struct SerializedSkinRef_<V> { using type = ::bedrock::protocol::v2168::SerializedSkinRef; };

template <int V> requires (V >= 2225 && V <= 2259)
struct SerializedSkinRef_<V> { using type = ::bedrock::protocol::SerializedSkinRef; };

}  // namespace detail

template <int V> using SerializedSkinRef_ = typename detail::SerializedSkinRef_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SerializedSkinRef> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SerializedSkinRef>{"SerializedSkinRef"};

template <>
inline constexpr std::array<std::string_view, 20> field_names_v<::bedrock::protocol::v407::SerializedSkinRef>{{
    "id",
    "resource_patch",
    "image_width",
    "image_height",
    "image_bytes",
    "animated_image_data",
    "cape_image_width",
    "cape_image_height",
    "cape_image_bytes",
    "geometry_data",
    "animation_data",
    "is_premium",
    "is_persona",
    "is_persona_cape_on_classic_skin",
    "cape_id",
    "full_id",
    "arm_size",
    "skin_color",
    "persona_pieces",
    "piece_tint_colors",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SerializedSkinRef> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.resource_patch;
        }
        else if constexpr (I == 2) {
            return value.image_width;
        }
        else if constexpr (I == 3) {
            return value.image_height;
        }
        else if constexpr (I == 4) {
            return value.image_bytes;
        }
        else if constexpr (I == 5) {
            return value.animated_image_data;
        }
        else if constexpr (I == 6) {
            return value.cape_image_width;
        }
        else if constexpr (I == 7) {
            return value.cape_image_height;
        }
        else if constexpr (I == 8) {
            return value.cape_image_bytes;
        }
        else if constexpr (I == 9) {
            return value.geometry_data;
        }
        else if constexpr (I == 10) {
            return value.animation_data;
        }
        else if constexpr (I == 11) {
            return value.is_premium;
        }
        else if constexpr (I == 12) {
            return value.is_persona;
        }
        else if constexpr (I == 13) {
            return value.is_persona_cape_on_classic_skin;
        }
        else if constexpr (I == 14) {
            return value.cape_id;
        }
        else if constexpr (I == 15) {
            return value.full_id;
        }
        else if constexpr (I == 16) {
            return value.arm_size;
        }
        else if constexpr (I == 17) {
            return value.skin_color;
        }
        else if constexpr (I == 18) {
            return value.persona_pieces;
        }
        else {
            return value.piece_tint_colors;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v419::SerializedSkinRef> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v419::SerializedSkinRef>{"SerializedSkinRef"};

template <>
inline constexpr std::array<std::string_view, 20> field_names_v<::bedrock::protocol::v419::SerializedSkinRef>{{
    "id",
    "resource_patch",
    "image_width",
    "image_height",
    "image_bytes",
    "animated_image_data",
    "cape_image_width",
    "cape_image_height",
    "cape_image_bytes",
    "geometry_data",
    "animation_data",
    "is_premium",
    "is_persona",
    "is_persona_cape_on_classic_skin",
    "cape_id",
    "full_id",
    "arm_size",
    "skin_color",
    "persona_pieces",
    "piece_tint_colors",
}};

template <>
struct field_accessor<::bedrock::protocol::v419::SerializedSkinRef> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.resource_patch;
        }
        else if constexpr (I == 2) {
            return value.image_width;
        }
        else if constexpr (I == 3) {
            return value.image_height;
        }
        else if constexpr (I == 4) {
            return value.image_bytes;
        }
        else if constexpr (I == 5) {
            return value.animated_image_data;
        }
        else if constexpr (I == 6) {
            return value.cape_image_width;
        }
        else if constexpr (I == 7) {
            return value.cape_image_height;
        }
        else if constexpr (I == 8) {
            return value.cape_image_bytes;
        }
        else if constexpr (I == 9) {
            return value.geometry_data;
        }
        else if constexpr (I == 10) {
            return value.animation_data;
        }
        else if constexpr (I == 11) {
            return value.is_premium;
        }
        else if constexpr (I == 12) {
            return value.is_persona;
        }
        else if constexpr (I == 13) {
            return value.is_persona_cape_on_classic_skin;
        }
        else if constexpr (I == 14) {
            return value.cape_id;
        }
        else if constexpr (I == 15) {
            return value.full_id;
        }
        else if constexpr (I == 16) {
            return value.arm_size;
        }
        else if constexpr (I == 17) {
            return value.skin_color;
        }
        else if constexpr (I == 18) {
            return value.persona_pieces;
        }
        else {
            return value.piece_tint_colors;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::SerializedSkinRef> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::SerializedSkinRef>{"SerializedSkinRef"};

template <>
inline constexpr std::array<std::string_view, 21> field_names_v<::bedrock::protocol::v428::SerializedSkinRef>{{
    "id",
    "play_fab_id",
    "resource_patch",
    "image_width",
    "image_height",
    "image_bytes",
    "animated_image_data",
    "cape_image_width",
    "cape_image_height",
    "cape_image_bytes",
    "geometry_data",
    "animation_data",
    "is_premium",
    "is_persona",
    "is_persona_cape_on_classic_skin",
    "cape_id",
    "full_id",
    "arm_size",
    "skin_color",
    "persona_pieces",
    "piece_tint_colors",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::SerializedSkinRef> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.play_fab_id;
        }
        else if constexpr (I == 2) {
            return value.resource_patch;
        }
        else if constexpr (I == 3) {
            return value.image_width;
        }
        else if constexpr (I == 4) {
            return value.image_height;
        }
        else if constexpr (I == 5) {
            return value.image_bytes;
        }
        else if constexpr (I == 6) {
            return value.animated_image_data;
        }
        else if constexpr (I == 7) {
            return value.cape_image_width;
        }
        else if constexpr (I == 8) {
            return value.cape_image_height;
        }
        else if constexpr (I == 9) {
            return value.cape_image_bytes;
        }
        else if constexpr (I == 10) {
            return value.geometry_data;
        }
        else if constexpr (I == 11) {
            return value.animation_data;
        }
        else if constexpr (I == 12) {
            return value.is_premium;
        }
        else if constexpr (I == 13) {
            return value.is_persona;
        }
        else if constexpr (I == 14) {
            return value.is_persona_cape_on_classic_skin;
        }
        else if constexpr (I == 15) {
            return value.cape_id;
        }
        else if constexpr (I == 16) {
            return value.full_id;
        }
        else if constexpr (I == 17) {
            return value.arm_size;
        }
        else if constexpr (I == 18) {
            return value.skin_color;
        }
        else if constexpr (I == 19) {
            return value.persona_pieces;
        }
        else {
            return value.piece_tint_colors;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v465::SerializedSkinRef> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v465::SerializedSkinRef>{"SerializedSkinRef"};

template <>
inline constexpr std::array<std::string_view, 23> field_names_v<::bedrock::protocol::v465::SerializedSkinRef>{{
    "id",
    "play_fab_id",
    "resource_patch",
    "image_width",
    "image_height",
    "image_bytes",
    "animated_image_data",
    "cape_image_width",
    "cape_image_height",
    "cape_image_bytes",
    "geometry_data",
    "geometry_data_min_engine_version",
    "animation_data",
    "cape_id",
    "full_id",
    "arm_size",
    "skin_color",
    "persona_pieces",
    "piece_tint_colors",
    "is_premium",
    "is_persona",
    "is_persona_cape_on_classic_skin",
    "is_primary_user",
}};

template <>
struct field_accessor<::bedrock::protocol::v465::SerializedSkinRef> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.play_fab_id;
        }
        else if constexpr (I == 2) {
            return value.resource_patch;
        }
        else if constexpr (I == 3) {
            return value.image_width;
        }
        else if constexpr (I == 4) {
            return value.image_height;
        }
        else if constexpr (I == 5) {
            return value.image_bytes;
        }
        else if constexpr (I == 6) {
            return value.animated_image_data;
        }
        else if constexpr (I == 7) {
            return value.cape_image_width;
        }
        else if constexpr (I == 8) {
            return value.cape_image_height;
        }
        else if constexpr (I == 9) {
            return value.cape_image_bytes;
        }
        else if constexpr (I == 10) {
            return value.geometry_data;
        }
        else if constexpr (I == 11) {
            return value.geometry_data_min_engine_version;
        }
        else if constexpr (I == 12) {
            return value.animation_data;
        }
        else if constexpr (I == 13) {
            return value.cape_id;
        }
        else if constexpr (I == 14) {
            return value.full_id;
        }
        else if constexpr (I == 15) {
            return value.arm_size;
        }
        else if constexpr (I == 16) {
            return value.skin_color;
        }
        else if constexpr (I == 17) {
            return value.persona_pieces;
        }
        else if constexpr (I == 18) {
            return value.piece_tint_colors;
        }
        else if constexpr (I == 19) {
            return value.is_premium;
        }
        else if constexpr (I == 20) {
            return value.is_persona;
        }
        else if constexpr (I == 21) {
            return value.is_persona_cape_on_classic_skin;
        }
        else {
            return value.is_primary_user;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v568::SerializedSkinRef> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v568::SerializedSkinRef>{"SerializedSkinRef"};

template <>
inline constexpr std::array<std::string_view, 24> field_names_v<::bedrock::protocol::v568::SerializedSkinRef>{{
    "id",
    "play_fab_id",
    "resource_patch",
    "image_width",
    "image_height",
    "image_bytes",
    "animated_image_data",
    "cape_image_width",
    "cape_image_height",
    "cape_image_bytes",
    "geometry_data",
    "geometry_data_min_engine_version",
    "animation_data",
    "cape_id",
    "full_id",
    "arm_size",
    "skin_color",
    "persona_pieces",
    "piece_tint_colors",
    "is_premium",
    "is_persona",
    "is_persona_cape_on_classic_skin",
    "is_primary_user",
    "overrides_player_appearance",
}};

template <>
struct field_accessor<::bedrock::protocol::v568::SerializedSkinRef> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.play_fab_id;
        }
        else if constexpr (I == 2) {
            return value.resource_patch;
        }
        else if constexpr (I == 3) {
            return value.image_width;
        }
        else if constexpr (I == 4) {
            return value.image_height;
        }
        else if constexpr (I == 5) {
            return value.image_bytes;
        }
        else if constexpr (I == 6) {
            return value.animated_image_data;
        }
        else if constexpr (I == 7) {
            return value.cape_image_width;
        }
        else if constexpr (I == 8) {
            return value.cape_image_height;
        }
        else if constexpr (I == 9) {
            return value.cape_image_bytes;
        }
        else if constexpr (I == 10) {
            return value.geometry_data;
        }
        else if constexpr (I == 11) {
            return value.geometry_data_min_engine_version;
        }
        else if constexpr (I == 12) {
            return value.animation_data;
        }
        else if constexpr (I == 13) {
            return value.cape_id;
        }
        else if constexpr (I == 14) {
            return value.full_id;
        }
        else if constexpr (I == 15) {
            return value.arm_size;
        }
        else if constexpr (I == 16) {
            return value.skin_color;
        }
        else if constexpr (I == 17) {
            return value.persona_pieces;
        }
        else if constexpr (I == 18) {
            return value.piece_tint_colors;
        }
        else if constexpr (I == 19) {
            return value.is_premium;
        }
        else if constexpr (I == 20) {
            return value.is_persona;
        }
        else if constexpr (I == 21) {
            return value.is_persona_cape_on_classic_skin;
        }
        else if constexpr (I == 22) {
            return value.is_primary_user;
        }
        else {
            return value.overrides_player_appearance;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::SerializedSkinRef> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::SerializedSkinRef>{"SerializedSkinRef"};

template <>
inline constexpr std::array<std::string_view, 22> field_names_v<::bedrock::protocol::v2168::SerializedSkinRef>{{
    "id",
    "play_fab_id",
    "resource_patch",
    "skin_image",
    "skin_animated_images",
    "cape_image",
    "geometry_data",
    "geometry_data_min_engine_version",
    "animation_data",
    "cape_id",
    "full_id",
    "arm_size_type",
    "skin_color",
    "persona_pieces",
    "piece_tint_colors",
    "is_premium",
    "is_persona",
    "is_persona_cape_on_classic_skin",
    "is_primary_user",
    "overrides_player_appearance",
    "is_trusted_skin",
    "profile_hash",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::SerializedSkinRef> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.play_fab_id;
        }
        else if constexpr (I == 2) {
            return value.resource_patch;
        }
        else if constexpr (I == 3) {
            return value.skin_image;
        }
        else if constexpr (I == 4) {
            return value.skin_animated_images;
        }
        else if constexpr (I == 5) {
            return value.cape_image;
        }
        else if constexpr (I == 6) {
            return value.geometry_data;
        }
        else if constexpr (I == 7) {
            return value.geometry_data_min_engine_version;
        }
        else if constexpr (I == 8) {
            return value.animation_data;
        }
        else if constexpr (I == 9) {
            return value.cape_id;
        }
        else if constexpr (I == 10) {
            return value.full_id;
        }
        else if constexpr (I == 11) {
            return value.arm_size_type;
        }
        else if constexpr (I == 12) {
            return value.skin_color;
        }
        else if constexpr (I == 13) {
            return value.persona_pieces;
        }
        else if constexpr (I == 14) {
            return value.piece_tint_colors;
        }
        else if constexpr (I == 15) {
            return value.is_premium;
        }
        else if constexpr (I == 16) {
            return value.is_persona;
        }
        else if constexpr (I == 17) {
            return value.is_persona_cape_on_classic_skin;
        }
        else if constexpr (I == 18) {
            return value.is_primary_user;
        }
        else if constexpr (I == 19) {
            return value.overrides_player_appearance;
        }
        else if constexpr (I == 20) {
            return value.is_trusted_skin;
        }
        else {
            return value.profile_hash;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SerializedSkinRef> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SerializedSkinRef>{"SerializedSkinRef"};

template <>
inline constexpr std::array<std::string_view, 21> field_names_v<::bedrock::protocol::SerializedSkinRef>{{
    "id",
    "resource_patch",
    "skin_image",
    "skin_animated_images",
    "cape_image",
    "geometry_data",
    "geometry_data_min_engine_version",
    "animation_data",
    "cape_id",
    "full_id",
    "arm_size_type",
    "skin_color",
    "persona_pieces",
    "piece_tint_colors",
    "is_premium",
    "is_persona",
    "is_persona_cape_on_classic_skin",
    "is_primary_user",
    "overrides_player_appearance",
    "is_trusted_skin",
    "profile_hash",
}};

template <>
struct field_accessor<::bedrock::protocol::SerializedSkinRef> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.id;
        }
        else if constexpr (I == 1) {
            return value.resource_patch;
        }
        else if constexpr (I == 2) {
            return value.skin_image;
        }
        else if constexpr (I == 3) {
            return value.skin_animated_images;
        }
        else if constexpr (I == 4) {
            return value.cape_image;
        }
        else if constexpr (I == 5) {
            return value.geometry_data;
        }
        else if constexpr (I == 6) {
            return value.geometry_data_min_engine_version;
        }
        else if constexpr (I == 7) {
            return value.animation_data;
        }
        else if constexpr (I == 8) {
            return value.cape_id;
        }
        else if constexpr (I == 9) {
            return value.full_id;
        }
        else if constexpr (I == 10) {
            return value.arm_size_type;
        }
        else if constexpr (I == 11) {
            return value.skin_color;
        }
        else if constexpr (I == 12) {
            return value.persona_pieces;
        }
        else if constexpr (I == 13) {
            return value.piece_tint_colors;
        }
        else if constexpr (I == 14) {
            return value.is_premium;
        }
        else if constexpr (I == 15) {
            return value.is_persona;
        }
        else if constexpr (I == 16) {
            return value.is_persona_cape_on_classic_skin;
        }
        else if constexpr (I == 17) {
            return value.is_primary_user;
        }
        else if constexpr (I == 18) {
            return value.overrides_player_appearance;
        }
        else if constexpr (I == 19) {
            return value.is_trusted_skin;
        }
        else {
            return value.profile_hash;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SerializedSkinRef, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SerializedSkinRef &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SerializedSkinRef, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::SerializedSkinRef, V> : Serializer<::bedrock::protocol::v407::SerializedSkinRef, 407> {};

template <>
struct Serializer<::bedrock::protocol::v419::SerializedSkinRef, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v419::SerializedSkinRef &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v419::SerializedSkinRef, Errc>;
};

template <int V> requires (V >= 419 && V < 428)
struct Serializer<::bedrock::protocol::v419::SerializedSkinRef, V> : Serializer<::bedrock::protocol::v419::SerializedSkinRef, 419> {};

template <>
struct Serializer<::bedrock::protocol::v428::SerializedSkinRef, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::SerializedSkinRef &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::SerializedSkinRef, Errc>;
};

template <int V> requires (V >= 428 && V < 465)
struct Serializer<::bedrock::protocol::v428::SerializedSkinRef, V> : Serializer<::bedrock::protocol::v428::SerializedSkinRef, 428> {};

template <>
struct Serializer<::bedrock::protocol::v465::SerializedSkinRef, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::SerializedSkinRef &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::SerializedSkinRef, Errc>;
};

template <int V> requires (V >= 465 && V < 568)
struct Serializer<::bedrock::protocol::v465::SerializedSkinRef, V> : Serializer<::bedrock::protocol::v465::SerializedSkinRef, 465> {};

template <>
struct Serializer<::bedrock::protocol::v568::SerializedSkinRef, 568> {
    static constexpr int since = 568;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v568::SerializedSkinRef &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v568::SerializedSkinRef, Errc>;
};

template <int V> requires (V >= 568 && V < 2168)
struct Serializer<::bedrock::protocol::v568::SerializedSkinRef, V> : Serializer<::bedrock::protocol::v568::SerializedSkinRef, 568> {};

template <>
struct Serializer<::bedrock::protocol::v2168::SerializedSkinRef, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::SerializedSkinRef &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::SerializedSkinRef, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::v2168::SerializedSkinRef, V> : Serializer<::bedrock::protocol::v2168::SerializedSkinRef, 2168> {};

template <>
struct Serializer<::bedrock::protocol::SerializedSkinRef, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedSkinRef &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedSkinRef, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::SerializedSkinRef, V> : Serializer<::bedrock::protocol::SerializedSkinRef, 2225> {};

}  // namespace bedrock::protocol
