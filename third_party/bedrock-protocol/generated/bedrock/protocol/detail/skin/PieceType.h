#pragma once
// IWYU pragma: private, include <bedrock/protocol/skin.h>

#include <array>
#include <cstdint>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/naming.hpp>
#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

enum class PieceType : std::uint32_t {
    Unknown = 0,
    Skeleton = 1,
    Body = 2,
    Skin = 3,
    Bottom = 4,
    Feet = 5,
    Dress = 6,
    Top = 7,
    HighPants = 8,
    Hands = 9,
    Outerwear = 10,
    FacialHair = 11,
    Mouth = 12,
    Eyes = 13,
    Hair = 14,
    Hood = 15,
    Back = 16,
    FaceAccessory = 17,
    Head = 18,
    Legs = 19,
    LeftLeg = 20,
    RightLeg = 21,
    Arms = 22,
    LeftArm = 23,
    RightArm = 24,
    Capes = 25,
    ClassicSkin = 26,
    Emote = 27,
    CoCo = 28,
    Unsupported = 29,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct PieceType_ { using type = ::bedrock::protocol::PieceType; };

}  // namespace detail

template <int V> using PieceType_ = typename detail::PieceType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::PieceType, 30> values_v<::bedrock::protocol::PieceType>{{
    ::bedrock::protocol::PieceType::Unknown,
    ::bedrock::protocol::PieceType::Skeleton,
    ::bedrock::protocol::PieceType::Body,
    ::bedrock::protocol::PieceType::Skin,
    ::bedrock::protocol::PieceType::Bottom,
    ::bedrock::protocol::PieceType::Feet,
    ::bedrock::protocol::PieceType::Dress,
    ::bedrock::protocol::PieceType::Top,
    ::bedrock::protocol::PieceType::HighPants,
    ::bedrock::protocol::PieceType::Hands,
    ::bedrock::protocol::PieceType::Outerwear,
    ::bedrock::protocol::PieceType::FacialHair,
    ::bedrock::protocol::PieceType::Mouth,
    ::bedrock::protocol::PieceType::Eyes,
    ::bedrock::protocol::PieceType::Hair,
    ::bedrock::protocol::PieceType::Hood,
    ::bedrock::protocol::PieceType::Back,
    ::bedrock::protocol::PieceType::FaceAccessory,
    ::bedrock::protocol::PieceType::Head,
    ::bedrock::protocol::PieceType::Legs,
    ::bedrock::protocol::PieceType::LeftLeg,
    ::bedrock::protocol::PieceType::RightLeg,
    ::bedrock::protocol::PieceType::Arms,
    ::bedrock::protocol::PieceType::LeftArm,
    ::bedrock::protocol::PieceType::RightArm,
    ::bedrock::protocol::PieceType::Capes,
    ::bedrock::protocol::PieceType::ClassicSkin,
    ::bedrock::protocol::PieceType::Emote,
    ::bedrock::protocol::PieceType::CoCo,
    ::bedrock::protocol::PieceType::Unsupported,
}};

template <>
inline constexpr std::array<std::string_view, 30> names_v<::bedrock::protocol::PieceType>{{
    "unknown",
    "skeleton",
    "body",
    "skin",
    "bottom",
    "feet",
    "dress",
    "top",
    "high_pants",
    "hands",
    "outerwear",
    "facialhair",
    "mouth",
    "eyes",
    "hair",
    "hood",
    "back",
    "faceaccessory",
    "head",
    "legs",
    "leftleg",
    "rightleg",
    "arms",
    "leftarm",
    "rightarm",
    "capes",
    "classicskin",
    "emote",
    "coco",
    "unsupported",
}};

template <>
inline constexpr std::array<std::string_view, 30> schema_names_v<::bedrock::protocol::PieceType>{{
    "UNKNOWN",
    "SKELETON",
    "BODY",
    "SKIN",
    "BOTTOM",
    "FEET",
    "DRESS",
    "TOP",
    "HIGH_PANTS",
    "HANDS",
    "OUTERWEAR",
    "FACIAL_HAIR",
    "MOUTH",
    "EYES",
    "HAIR",
    "HOOD",
    "BACK",
    "FACE_ACCESSORY",
    "HEAD",
    "LEGS",
    "LEFT_LEG",
    "RIGHT_LEG",
    "ARMS",
    "LEFT_ARM",
    "RIGHT_ARM",
    "CAPES",
    "CLASSIC_SKIN",
    "EMOTE",
    "CO_CO",
    "UNSUPPORTED",
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::PieceType>{"PieceType"};

template <>
struct Numbering<::bedrock::protocol::PieceType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PieceType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::PieceType>, 0> decoded{};
    static constexpr std::array<std::uint32_t, 2> absent{{28, 29}};
    static constexpr std::array<std::uint32_t, 2> lossy{{28, 29}};
};

template <>
struct Numbering<::bedrock::protocol::PieceType, 2168> {
    static constexpr std::array<NumberPair<::bedrock::protocol::PieceType>, 1> encoded{{{29, 28}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::PieceType>, 1> decoded{{{28, 29}}};
    static constexpr std::array<std::uint32_t, 1> absent{{28}};
    static constexpr std::array<std::uint32_t, 1> lossy{{29}};
};

template <int V> requires (V >= 407 && V < 2168)
struct numbering_of<::bedrock::protocol::PieceType, V> : Numbering<::bedrock::protocol::PieceType, 407> {};

template <int V> requires (V >= 2168 && V < 2225)
struct numbering_of<::bedrock::protocol::PieceType, V> : Numbering<::bedrock::protocol::PieceType, 2168> {};

template <>
inline constexpr bool is_name_coded_v<::bedrock::protocol::PieceType> = true;

template <>
struct Naming<::bedrock::protocol::PieceType, 407> {
    static constexpr std::array<std::pair<::bedrock::protocol::PieceType, std::string_view>, 28> written{{
        {::bedrock::protocol::PieceType::Unknown, "persona_unknown"},
        {::bedrock::protocol::PieceType::Skeleton, "persona_skeleton"},
        {::bedrock::protocol::PieceType::Body, "persona_body"},
        {::bedrock::protocol::PieceType::Skin, "persona_skin"},
        {::bedrock::protocol::PieceType::Bottom, "persona_bottom"},
        {::bedrock::protocol::PieceType::Feet, "persona_feet"},
        {::bedrock::protocol::PieceType::Dress, "persona_dress"},
        {::bedrock::protocol::PieceType::Top, "persona_top"},
        {::bedrock::protocol::PieceType::HighPants, "persona_high_pants"},
        {::bedrock::protocol::PieceType::Hands, "persona_hand"},
        {::bedrock::protocol::PieceType::Outerwear, "persona_outerwear"},
        {::bedrock::protocol::PieceType::FacialHair, "persona_facial_hair"},
        {::bedrock::protocol::PieceType::Mouth, "persona_mouth"},
        {::bedrock::protocol::PieceType::Eyes, "persona_eyes"},
        {::bedrock::protocol::PieceType::Hair, "persona_hair"},
        {::bedrock::protocol::PieceType::Hood, "persona_hood"},
        {::bedrock::protocol::PieceType::Back, "persona_back"},
        {::bedrock::protocol::PieceType::FaceAccessory, "persona_face_accessory"},
        {::bedrock::protocol::PieceType::Head, "persona_head"},
        {::bedrock::protocol::PieceType::Legs, "persona_legs"},
        {::bedrock::protocol::PieceType::LeftLeg, "persona_left_leg"},
        {::bedrock::protocol::PieceType::RightLeg, "persona_right_leg"},
        {::bedrock::protocol::PieceType::Arms, "persona_arms"},
        {::bedrock::protocol::PieceType::LeftArm, "persona_left_arm"},
        {::bedrock::protocol::PieceType::RightArm, "persona_right_arm"},
        {::bedrock::protocol::PieceType::Capes, "persona_capes"},
        {::bedrock::protocol::PieceType::ClassicSkin, "persona_classic_skin"},
        {::bedrock::protocol::PieceType::Emote, "persona_emote"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::PieceType, std::string_view>, 28> read{{
        {::bedrock::protocol::PieceType::Unknown, "persona_unknown"},
        {::bedrock::protocol::PieceType::Skeleton, "persona_skeleton"},
        {::bedrock::protocol::PieceType::Body, "persona_body"},
        {::bedrock::protocol::PieceType::Skin, "persona_skin"},
        {::bedrock::protocol::PieceType::Bottom, "persona_bottom"},
        {::bedrock::protocol::PieceType::Feet, "persona_feet"},
        {::bedrock::protocol::PieceType::Dress, "persona_dress"},
        {::bedrock::protocol::PieceType::Top, "persona_top"},
        {::bedrock::protocol::PieceType::HighPants, "persona_high_pants"},
        {::bedrock::protocol::PieceType::Hands, "persona_hand"},
        {::bedrock::protocol::PieceType::Outerwear, "persona_outerwear"},
        {::bedrock::protocol::PieceType::FacialHair, "persona_facial_hair"},
        {::bedrock::protocol::PieceType::Mouth, "persona_mouth"},
        {::bedrock::protocol::PieceType::Eyes, "persona_eyes"},
        {::bedrock::protocol::PieceType::Hair, "persona_hair"},
        {::bedrock::protocol::PieceType::Hood, "persona_hood"},
        {::bedrock::protocol::PieceType::Back, "persona_back"},
        {::bedrock::protocol::PieceType::FaceAccessory, "persona_face_accessory"},
        {::bedrock::protocol::PieceType::Head, "persona_head"},
        {::bedrock::protocol::PieceType::Legs, "persona_legs"},
        {::bedrock::protocol::PieceType::LeftLeg, "persona_left_leg"},
        {::bedrock::protocol::PieceType::RightLeg, "persona_right_leg"},
        {::bedrock::protocol::PieceType::Arms, "persona_arms"},
        {::bedrock::protocol::PieceType::LeftArm, "persona_left_arm"},
        {::bedrock::protocol::PieceType::RightArm, "persona_right_arm"},
        {::bedrock::protocol::PieceType::Capes, "persona_capes"},
        {::bedrock::protocol::PieceType::ClassicSkin, "persona_classic_skin"},
        {::bedrock::protocol::PieceType::Emote, "persona_emote"},
    }};
    static constexpr std::array<std::string_view, 28> names{{
        "persona_unknown",
        "persona_skeleton",
        "persona_body",
        "persona_skin",
        "persona_bottom",
        "persona_feet",
        "persona_dress",
        "persona_top",
        "persona_high_pants",
        "persona_hand",
        "persona_outerwear",
        "persona_facial_hair",
        "persona_mouth",
        "persona_eyes",
        "persona_hair",
        "persona_hood",
        "persona_back",
        "persona_face_accessory",
        "persona_head",
        "persona_legs",
        "persona_left_leg",
        "persona_right_leg",
        "persona_arms",
        "persona_left_arm",
        "persona_right_arm",
        "persona_capes",
        "persona_classic_skin",
        "persona_emote",
    }};
};

template <int V> requires (V >= 407 && V < 2168)
struct Naming<::bedrock::protocol::PieceType, V> : Naming<::bedrock::protocol::PieceType, 407> {};

template <>
struct Naming<::bedrock::protocol::PieceType, 2168> {
    static constexpr std::array<std::pair<::bedrock::protocol::PieceType, std::string_view>, 29> written{{
        {::bedrock::protocol::PieceType::Unknown, "unknown"},
        {::bedrock::protocol::PieceType::Skeleton, "skeleton"},
        {::bedrock::protocol::PieceType::Body, "body"},
        {::bedrock::protocol::PieceType::Skin, "skin"},
        {::bedrock::protocol::PieceType::Bottom, "bottom"},
        {::bedrock::protocol::PieceType::Feet, "feet"},
        {::bedrock::protocol::PieceType::Dress, "dress"},
        {::bedrock::protocol::PieceType::Top, "top"},
        {::bedrock::protocol::PieceType::HighPants, "high_pants"},
        {::bedrock::protocol::PieceType::Hands, "hands"},
        {::bedrock::protocol::PieceType::Outerwear, "outerwear"},
        {::bedrock::protocol::PieceType::FacialHair, "facialhair"},
        {::bedrock::protocol::PieceType::Mouth, "mouth"},
        {::bedrock::protocol::PieceType::Eyes, "eyes"},
        {::bedrock::protocol::PieceType::Hair, "hair"},
        {::bedrock::protocol::PieceType::Hood, "hood"},
        {::bedrock::protocol::PieceType::Back, "back"},
        {::bedrock::protocol::PieceType::FaceAccessory, "faceaccessory"},
        {::bedrock::protocol::PieceType::Head, "head"},
        {::bedrock::protocol::PieceType::Legs, "legs"},
        {::bedrock::protocol::PieceType::LeftLeg, "leftleg"},
        {::bedrock::protocol::PieceType::RightLeg, "rightleg"},
        {::bedrock::protocol::PieceType::Arms, "arms"},
        {::bedrock::protocol::PieceType::LeftArm, "leftarm"},
        {::bedrock::protocol::PieceType::RightArm, "rightarm"},
        {::bedrock::protocol::PieceType::Capes, "capes"},
        {::bedrock::protocol::PieceType::ClassicSkin, "classicskin"},
        {::bedrock::protocol::PieceType::Emote, "emote"},
        {::bedrock::protocol::PieceType::Unsupported, "unsupported"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::PieceType, std::string_view>, 29> read{{
        {::bedrock::protocol::PieceType::Unknown, "unknown"},
        {::bedrock::protocol::PieceType::Skeleton, "skeleton"},
        {::bedrock::protocol::PieceType::Body, "body"},
        {::bedrock::protocol::PieceType::Skin, "skin"},
        {::bedrock::protocol::PieceType::Bottom, "bottom"},
        {::bedrock::protocol::PieceType::Feet, "feet"},
        {::bedrock::protocol::PieceType::Dress, "dress"},
        {::bedrock::protocol::PieceType::Top, "top"},
        {::bedrock::protocol::PieceType::HighPants, "high_pants"},
        {::bedrock::protocol::PieceType::Hands, "hands"},
        {::bedrock::protocol::PieceType::Outerwear, "outerwear"},
        {::bedrock::protocol::PieceType::FacialHair, "facialhair"},
        {::bedrock::protocol::PieceType::Mouth, "mouth"},
        {::bedrock::protocol::PieceType::Eyes, "eyes"},
        {::bedrock::protocol::PieceType::Hair, "hair"},
        {::bedrock::protocol::PieceType::Hood, "hood"},
        {::bedrock::protocol::PieceType::Back, "back"},
        {::bedrock::protocol::PieceType::FaceAccessory, "faceaccessory"},
        {::bedrock::protocol::PieceType::Head, "head"},
        {::bedrock::protocol::PieceType::Legs, "legs"},
        {::bedrock::protocol::PieceType::LeftLeg, "leftleg"},
        {::bedrock::protocol::PieceType::RightLeg, "rightleg"},
        {::bedrock::protocol::PieceType::Arms, "arms"},
        {::bedrock::protocol::PieceType::LeftArm, "leftarm"},
        {::bedrock::protocol::PieceType::RightArm, "rightarm"},
        {::bedrock::protocol::PieceType::Capes, "capes"},
        {::bedrock::protocol::PieceType::ClassicSkin, "classicskin"},
        {::bedrock::protocol::PieceType::Emote, "emote"},
        {::bedrock::protocol::PieceType::Unsupported, "unsupported"},
    }};
    static constexpr std::array<std::string_view, 29> names{{
        "unknown",
        "skeleton",
        "body",
        "skin",
        "bottom",
        "feet",
        "dress",
        "top",
        "high_pants",
        "hands",
        "outerwear",
        "facialhair",
        "mouth",
        "eyes",
        "hair",
        "hood",
        "back",
        "faceaccessory",
        "head",
        "legs",
        "leftleg",
        "rightleg",
        "arms",
        "leftarm",
        "rightarm",
        "capes",
        "classicskin",
        "emote",
        "unsupported",
    }};
};

template <int V> requires (V >= 2168 && V < 2225)
struct Naming<::bedrock::protocol::PieceType, V> : Naming<::bedrock::protocol::PieceType, 2168> {};

template <>
struct Naming<::bedrock::protocol::PieceType, 2225> {
    static constexpr std::array<std::pair<::bedrock::protocol::PieceType, std::string_view>, 30> written{{
        {::bedrock::protocol::PieceType::Unknown, "unknown"},
        {::bedrock::protocol::PieceType::Skeleton, "skeleton"},
        {::bedrock::protocol::PieceType::Body, "body"},
        {::bedrock::protocol::PieceType::Skin, "skin"},
        {::bedrock::protocol::PieceType::Bottom, "bottom"},
        {::bedrock::protocol::PieceType::Feet, "feet"},
        {::bedrock::protocol::PieceType::Dress, "dress"},
        {::bedrock::protocol::PieceType::Top, "top"},
        {::bedrock::protocol::PieceType::HighPants, "high_pants"},
        {::bedrock::protocol::PieceType::Hands, "hands"},
        {::bedrock::protocol::PieceType::Outerwear, "outerwear"},
        {::bedrock::protocol::PieceType::FacialHair, "facialhair"},
        {::bedrock::protocol::PieceType::Mouth, "mouth"},
        {::bedrock::protocol::PieceType::Eyes, "eyes"},
        {::bedrock::protocol::PieceType::Hair, "hair"},
        {::bedrock::protocol::PieceType::Hood, "hood"},
        {::bedrock::protocol::PieceType::Back, "back"},
        {::bedrock::protocol::PieceType::FaceAccessory, "faceaccessory"},
        {::bedrock::protocol::PieceType::Head, "head"},
        {::bedrock::protocol::PieceType::Legs, "legs"},
        {::bedrock::protocol::PieceType::LeftLeg, "leftleg"},
        {::bedrock::protocol::PieceType::RightLeg, "rightleg"},
        {::bedrock::protocol::PieceType::Arms, "arms"},
        {::bedrock::protocol::PieceType::LeftArm, "leftarm"},
        {::bedrock::protocol::PieceType::RightArm, "rightarm"},
        {::bedrock::protocol::PieceType::Capes, "capes"},
        {::bedrock::protocol::PieceType::ClassicSkin, "classicskin"},
        {::bedrock::protocol::PieceType::Emote, "emote"},
        {::bedrock::protocol::PieceType::CoCo, "coco"},
        {::bedrock::protocol::PieceType::Unsupported, "unsupported"},
    }};
    static constexpr std::array<std::pair<::bedrock::protocol::PieceType, std::string_view>, 30> read{{
        {::bedrock::protocol::PieceType::Unknown, "unknown"},
        {::bedrock::protocol::PieceType::Skeleton, "skeleton"},
        {::bedrock::protocol::PieceType::Body, "body"},
        {::bedrock::protocol::PieceType::Skin, "skin"},
        {::bedrock::protocol::PieceType::Bottom, "bottom"},
        {::bedrock::protocol::PieceType::Feet, "feet"},
        {::bedrock::protocol::PieceType::Dress, "dress"},
        {::bedrock::protocol::PieceType::Top, "top"},
        {::bedrock::protocol::PieceType::HighPants, "high_pants"},
        {::bedrock::protocol::PieceType::Hands, "hands"},
        {::bedrock::protocol::PieceType::Outerwear, "outerwear"},
        {::bedrock::protocol::PieceType::FacialHair, "facialhair"},
        {::bedrock::protocol::PieceType::Mouth, "mouth"},
        {::bedrock::protocol::PieceType::Eyes, "eyes"},
        {::bedrock::protocol::PieceType::Hair, "hair"},
        {::bedrock::protocol::PieceType::Hood, "hood"},
        {::bedrock::protocol::PieceType::Back, "back"},
        {::bedrock::protocol::PieceType::FaceAccessory, "faceaccessory"},
        {::bedrock::protocol::PieceType::Head, "head"},
        {::bedrock::protocol::PieceType::Legs, "legs"},
        {::bedrock::protocol::PieceType::LeftLeg, "leftleg"},
        {::bedrock::protocol::PieceType::RightLeg, "rightleg"},
        {::bedrock::protocol::PieceType::Arms, "arms"},
        {::bedrock::protocol::PieceType::LeftArm, "leftarm"},
        {::bedrock::protocol::PieceType::RightArm, "rightarm"},
        {::bedrock::protocol::PieceType::Capes, "capes"},
        {::bedrock::protocol::PieceType::ClassicSkin, "classicskin"},
        {::bedrock::protocol::PieceType::Emote, "emote"},
        {::bedrock::protocol::PieceType::CoCo, "coco"},
        {::bedrock::protocol::PieceType::Unsupported, "unsupported"},
    }};
    static constexpr std::array<std::string_view, 30> names{{
        "unknown",
        "skeleton",
        "body",
        "skin",
        "bottom",
        "feet",
        "dress",
        "top",
        "high_pants",
        "hands",
        "outerwear",
        "facialhair",
        "mouth",
        "eyes",
        "hair",
        "hood",
        "back",
        "faceaccessory",
        "head",
        "legs",
        "leftleg",
        "rightleg",
        "arms",
        "leftarm",
        "rightarm",
        "capes",
        "classicskin",
        "emote",
        "coco",
        "unsupported",
    }};
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Naming<::bedrock::protocol::PieceType, V> : Naming<::bedrock::protocol::PieceType, 2225> {};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::PieceType, 407> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::PieceType value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PieceType, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::PieceType, V> : Serializer<::bedrock::protocol::PieceType, 407> {};

template <>
struct Serializer<::bedrock::protocol::PieceType, 2168> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::PieceType value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PieceType, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::PieceType, V> : Serializer<::bedrock::protocol::PieceType, 2168> {};

template <>
struct Serializer<::bedrock::protocol::PieceType, 2225> {
    static auto serialize(BinaryWriter &stream, ::bedrock::protocol::PieceType value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PieceType, Errc>;
};

template <int V> requires (V >= 2225 && V <= 2259)
struct Serializer<::bedrock::protocol::PieceType, V> : Serializer<::bedrock::protocol::PieceType, 2225> {};

}  // namespace bedrock::protocol
