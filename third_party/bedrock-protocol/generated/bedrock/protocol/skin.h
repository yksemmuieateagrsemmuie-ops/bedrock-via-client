#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/skin/AnimatedImageData.h>
#include <bedrock/protocol/detail/skin/AnimatedTextureType.h>
#include <bedrock/protocol/detail/skin/AnimationExpression.h>
#include <bedrock/protocol/detail/skin/ArmSizeType.h>
#include <bedrock/protocol/detail/skin/EmoteListPacket.h>
#include <bedrock/protocol/detail/skin/EmotePacket.h>
#include <bedrock/protocol/detail/skin/EmotePacket/Flags.h>
#include <bedrock/protocol/detail/skin/PieceType.h>
#include <bedrock/protocol/detail/skin/PlayerSkinPacket.h>
#include <bedrock/protocol/detail/skin/SerializedPersonaPieceHandle.h>
#include <bedrock/protocol/detail/skin/SerializedSkinRef.h>
#include <bedrock/protocol/detail/skin/SkinImage.h>
#include <bedrock/protocol/detail/skin/TintMapColor.h>
#include <bedrock/protocol/detail/skin/TrustedSkinFlag.h>

namespace bedrock::protocol {

template <int V>
struct skin_types;

template <int V> requires (V >= 407 && V < 419)
struct skin_types<V> {
    using types = type_list<
        ::bedrock::protocol::ArmSizeType,
        ::bedrock::protocol::PieceType,
        ::bedrock::protocol::AnimatedTextureType,
        ::bedrock::protocol::AnimationExpression,
        ::bedrock::protocol::TrustedSkinFlag,
        ::bedrock::protocol::SkinImage,
        ::bedrock::protocol::v407::AnimatedImageData,
        ::bedrock::protocol::v407::SerializedPersonaPieceHandle,
        ::bedrock::protocol::v407::TintMapColor,
        ::bedrock::protocol::v407::SerializedSkinRef,
        ::bedrock::protocol::v407::PlayerSkinPacket,
        ::bedrock::protocol::v407::EmotePacket,
        ::bedrock::protocol::EmotePacket_nested::Flags,
        ::bedrock::protocol::EmoteListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 419 && V < 428)
struct skin_types<V> {
    using types = type_list<
        ::bedrock::protocol::ArmSizeType,
        ::bedrock::protocol::PieceType,
        ::bedrock::protocol::AnimatedTextureType,
        ::bedrock::protocol::AnimationExpression,
        ::bedrock::protocol::TrustedSkinFlag,
        ::bedrock::protocol::SkinImage,
        ::bedrock::protocol::v419::AnimatedImageData,
        ::bedrock::protocol::v407::SerializedPersonaPieceHandle,
        ::bedrock::protocol::v407::TintMapColor,
        ::bedrock::protocol::v419::SerializedSkinRef,
        ::bedrock::protocol::v419::PlayerSkinPacket,
        ::bedrock::protocol::v407::EmotePacket,
        ::bedrock::protocol::EmotePacket_nested::Flags,
        ::bedrock::protocol::EmoteListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 428 && V < 465)
struct skin_types<V> {
    using types = type_list<
        ::bedrock::protocol::ArmSizeType,
        ::bedrock::protocol::PieceType,
        ::bedrock::protocol::AnimatedTextureType,
        ::bedrock::protocol::AnimationExpression,
        ::bedrock::protocol::TrustedSkinFlag,
        ::bedrock::protocol::SkinImage,
        ::bedrock::protocol::v419::AnimatedImageData,
        ::bedrock::protocol::v407::SerializedPersonaPieceHandle,
        ::bedrock::protocol::v407::TintMapColor,
        ::bedrock::protocol::v428::SerializedSkinRef,
        ::bedrock::protocol::v428::PlayerSkinPacket,
        ::bedrock::protocol::v407::EmotePacket,
        ::bedrock::protocol::EmotePacket_nested::Flags,
        ::bedrock::protocol::EmoteListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 465 && V < 568)
struct skin_types<V> {
    using types = type_list<
        ::bedrock::protocol::ArmSizeType,
        ::bedrock::protocol::PieceType,
        ::bedrock::protocol::AnimatedTextureType,
        ::bedrock::protocol::AnimationExpression,
        ::bedrock::protocol::TrustedSkinFlag,
        ::bedrock::protocol::SkinImage,
        ::bedrock::protocol::v419::AnimatedImageData,
        ::bedrock::protocol::v407::SerializedPersonaPieceHandle,
        ::bedrock::protocol::v407::TintMapColor,
        ::bedrock::protocol::v465::SerializedSkinRef,
        ::bedrock::protocol::v465::PlayerSkinPacket,
        ::bedrock::protocol::v407::EmotePacket,
        ::bedrock::protocol::EmotePacket_nested::Flags,
        ::bedrock::protocol::EmoteListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 568 && V < 589)
struct skin_types<V> {
    using types = type_list<
        ::bedrock::protocol::ArmSizeType,
        ::bedrock::protocol::PieceType,
        ::bedrock::protocol::AnimatedTextureType,
        ::bedrock::protocol::AnimationExpression,
        ::bedrock::protocol::TrustedSkinFlag,
        ::bedrock::protocol::SkinImage,
        ::bedrock::protocol::v419::AnimatedImageData,
        ::bedrock::protocol::v407::SerializedPersonaPieceHandle,
        ::bedrock::protocol::v407::TintMapColor,
        ::bedrock::protocol::v568::SerializedSkinRef,
        ::bedrock::protocol::v568::PlayerSkinPacket,
        ::bedrock::protocol::v407::EmotePacket,
        ::bedrock::protocol::EmotePacket_nested::Flags,
        ::bedrock::protocol::EmoteListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 589 && V < 729)
struct skin_types<V> {
    using types = type_list<
        ::bedrock::protocol::ArmSizeType,
        ::bedrock::protocol::PieceType,
        ::bedrock::protocol::AnimatedTextureType,
        ::bedrock::protocol::AnimationExpression,
        ::bedrock::protocol::TrustedSkinFlag,
        ::bedrock::protocol::SkinImage,
        ::bedrock::protocol::v419::AnimatedImageData,
        ::bedrock::protocol::v407::SerializedPersonaPieceHandle,
        ::bedrock::protocol::v407::TintMapColor,
        ::bedrock::protocol::v568::SerializedSkinRef,
        ::bedrock::protocol::v568::PlayerSkinPacket,
        ::bedrock::protocol::v589::EmotePacket,
        ::bedrock::protocol::EmotePacket_nested::Flags,
        ::bedrock::protocol::EmoteListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 729 && V < 2168)
struct skin_types<V> {
    using types = type_list<
        ::bedrock::protocol::ArmSizeType,
        ::bedrock::protocol::PieceType,
        ::bedrock::protocol::AnimatedTextureType,
        ::bedrock::protocol::AnimationExpression,
        ::bedrock::protocol::TrustedSkinFlag,
        ::bedrock::protocol::SkinImage,
        ::bedrock::protocol::v419::AnimatedImageData,
        ::bedrock::protocol::v407::SerializedPersonaPieceHandle,
        ::bedrock::protocol::v407::TintMapColor,
        ::bedrock::protocol::v568::SerializedSkinRef,
        ::bedrock::protocol::v568::PlayerSkinPacket,
        ::bedrock::protocol::EmotePacket,
        ::bedrock::protocol::EmotePacket_nested::Flags,
        ::bedrock::protocol::EmoteListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2225)
struct skin_types<V> {
    using types = type_list<
        ::bedrock::protocol::ArmSizeType,
        ::bedrock::protocol::PieceType,
        ::bedrock::protocol::AnimatedTextureType,
        ::bedrock::protocol::AnimationExpression,
        ::bedrock::protocol::TrustedSkinFlag,
        ::bedrock::protocol::SkinImage,
        ::bedrock::protocol::AnimatedImageData,
        ::bedrock::protocol::SerializedPersonaPieceHandle,
        ::bedrock::protocol::TintMapColor,
        ::bedrock::protocol::v2168::SerializedSkinRef,
        ::bedrock::protocol::v2168::PlayerSkinPacket,
        ::bedrock::protocol::EmotePacket,
        ::bedrock::protocol::EmotePacket_nested::Flags,
        ::bedrock::protocol::EmoteListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2225 && V <= 2259)
struct skin_types<V> {
    using types = type_list<
        ::bedrock::protocol::ArmSizeType,
        ::bedrock::protocol::PieceType,
        ::bedrock::protocol::AnimatedTextureType,
        ::bedrock::protocol::AnimationExpression,
        ::bedrock::protocol::TrustedSkinFlag,
        ::bedrock::protocol::SkinImage,
        ::bedrock::protocol::AnimatedImageData,
        ::bedrock::protocol::SerializedPersonaPieceHandle,
        ::bedrock::protocol::TintMapColor,
        ::bedrock::protocol::SerializedSkinRef,
        ::bedrock::protocol::PlayerSkinPacket,
        ::bedrock::protocol::EmotePacket,
        ::bedrock::protocol::EmotePacket_nested::Flags,
        ::bedrock::protocol::EmoteListPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
