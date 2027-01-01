#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/input/ClientPlayMode.h>
#include <bedrock/protocol/detail/input/InputMode.h>
#include <bedrock/protocol/detail/input/NewInteractionModel.h>
#include <bedrock/protocol/detail/input/PackedItemUseLegacyInventoryTransaction.h>
#include <bedrock/protocol/detail/input/PassengerJumpPacket.h>
#include <bedrock/protocol/detail/input/PlayerActionPacket.h>
#include <bedrock/protocol/detail/input/PlayerActionType.h>
#include <bedrock/protocol/detail/input/PlayerAuthInputPacket.h>
#include <bedrock/protocol/detail/input/PlayerAuthInputPacket/InputData.h>
#include <bedrock/protocol/detail/input/PlayerBlockActionData.h>
#include <bedrock/protocol/detail/input/PlayerInputPacket.h>
#include <bedrock/protocol/detail/input/UpdateClientInputLocksPacket.h>

namespace bedrock::protocol {

template <int V>
struct input_types;

template <int V> requires (V >= 407 && V < 419)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::v407::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v407::PlayerActionPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 419 && V < 428)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::v419::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v407::PlayerActionPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 428 && V < 431)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v428::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v428::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v407::PlayerActionPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 431 && V < 448)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v431::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v407::PlayerActionPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 448 && V < 471)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v448::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v407::PlayerActionPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 471 && V < 486)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v471::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v407::PlayerActionPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 486 && V < 527)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v486::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v407::PlayerActionPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 527 && V < 554)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v527::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 554 && V < 557)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v554::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 557 && V < 560)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v557::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 560 && V < 567)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v557::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v560::UpdateClientInputLocksPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 567 && V < 575)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v567::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v560::UpdateClientInputLocksPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 575 && V < 589)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v575::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v560::UpdateClientInputLocksPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 589 && V < 594)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v589::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v560::UpdateClientInputLocksPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 594 && V < 618)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v594::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v560::UpdateClientInputLocksPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 618 && V < 622)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v618::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v560::UpdateClientInputLocksPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 622 && V < 649)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v622::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v560::UpdateClientInputLocksPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 649 && V < 662)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v649::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v560::UpdateClientInputLocksPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 662 && V < 685)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v662::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v560::UpdateClientInputLocksPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 685 && V < 712)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v431::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v685::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v560::UpdateClientInputLocksPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 712 && V < 729)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v712::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v560::UpdateClientInputLocksPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 729 && V < 748)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v729::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v560::UpdateClientInputLocksPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 748 && V < 766)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v748::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v560::UpdateClientInputLocksPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 766 && V < 800)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v766::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v560::UpdateClientInputLocksPacket,
        ::bedrock::protocol::v407::PassengerJumpPacket,
        ::bedrock::protocol::v407::PlayerInputPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 800 && V < 944)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v712::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v766::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::v527::PlayerActionPacket,
        ::bedrock::protocol::v560::UpdateClientInputLocksPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 944 && V < 2168)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v944::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v944::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::PlayerActionPacket,
        ::bedrock::protocol::UpdateClientInputLocksPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2168 && V < 2193)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::v2168::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v2168::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::PlayerActionPacket,
        ::bedrock::protocol::UpdateClientInputLocksPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2193 && V < 2225)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::v2193::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::PlayerActionPacket,
        ::bedrock::protocol::UpdateClientInputLocksPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2225 && V <= 2259)
struct input_types<V> {
    using types = type_list<
        ::bedrock::protocol::InputMode,
        ::bedrock::protocol::ClientPlayMode,
        ::bedrock::protocol::NewInteractionModel,
        ::bedrock::protocol::PlayerActionType,
        ::bedrock::protocol::PlayerBlockActionData,
        ::bedrock::protocol::PackedItemUseLegacyInventoryTransaction,
        ::bedrock::protocol::PlayerAuthInputPacket,
        ::bedrock::protocol::PlayerAuthInputPacket_nested::InputData,
        ::bedrock::protocol::PlayerActionPacket,
        ::bedrock::protocol::UpdateClientInputLocksPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
