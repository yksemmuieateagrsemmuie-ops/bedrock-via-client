#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/transaction/InventoryAction.h>
#include <bedrock/protocol/detail/transaction/InventoryActionWithNetId.h>
#include <bedrock/protocol/detail/transaction/InventoryMismatchData.h>
#include <bedrock/protocol/detail/transaction/InventorySource.h>
#include <bedrock/protocol/detail/transaction/InventorySource/InventorySourceFlags.h>
#include <bedrock/protocol/detail/transaction/InventorySourceType.h>
#include <bedrock/protocol/detail/transaction/InventoryTransaction.h>
#include <bedrock/protocol/detail/transaction/InventoryTransactionPacket.h>
#include <bedrock/protocol/detail/transaction/ItemReleaseInventoryTransaction.h>
#include <bedrock/protocol/detail/transaction/ItemReleaseInventoryTransaction/ActionType.h>
#include <bedrock/protocol/detail/transaction/ItemUseInventoryTransaction.h>
#include <bedrock/protocol/detail/transaction/ItemUseInventoryTransaction/ActionType.h>
#include <bedrock/protocol/detail/transaction/ItemUseInventoryTransaction/ClientCooldownState.h>
#include <bedrock/protocol/detail/transaction/ItemUseInventoryTransaction/PredictedResult.h>
#include <bedrock/protocol/detail/transaction/ItemUseInventoryTransaction/TriggerType.h>
#include <bedrock/protocol/detail/transaction/ItemUseOnActorInventoryTransaction.h>
#include <bedrock/protocol/detail/transaction/ItemUseOnActorInventoryTransaction/ActionType.h>
#include <bedrock/protocol/detail/transaction/LegacySetSlot.h>
#include <bedrock/protocol/detail/transaction/NormalTransactionData.h>

namespace bedrock::protocol {

template <int V>
struct transaction_types;

template <int V> requires (V >= 407 && V < 428)
struct transaction_types<V> {
    using types = type_list<
        ::bedrock::protocol::InventorySourceType,
        ::bedrock::protocol::LegacySetSlot,
        ::bedrock::protocol::v407::InventorySource,
        ::bedrock::protocol::InventorySource_nested::InventorySourceFlags,
        ::bedrock::protocol::v407::InventoryAction,
        ::bedrock::protocol::v407::InventoryActionWithNetId,
        ::bedrock::protocol::v407::InventoryTransaction,
        ::bedrock::protocol::v407::NormalTransactionData,
        ::bedrock::protocol::v407::InventoryMismatchData,
        ::bedrock::protocol::v407::ItemUseInventoryTransaction,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState,
        ::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction,
        ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v407::ItemReleaseInventoryTransaction,
        ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v407::InventoryTransactionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 428 && V < 431)
struct transaction_types<V> {
    using types = type_list<
        ::bedrock::protocol::InventorySourceType,
        ::bedrock::protocol::LegacySetSlot,
        ::bedrock::protocol::v407::InventorySource,
        ::bedrock::protocol::InventorySource_nested::InventorySourceFlags,
        ::bedrock::protocol::v407::InventoryAction,
        ::bedrock::protocol::v407::InventoryActionWithNetId,
        ::bedrock::protocol::v407::InventoryTransaction,
        ::bedrock::protocol::v407::NormalTransactionData,
        ::bedrock::protocol::v407::InventoryMismatchData,
        ::bedrock::protocol::v407::ItemUseInventoryTransaction,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState,
        ::bedrock::protocol::v428::ItemUseInventoryTransaction,
        ::bedrock::protocol::v407::ItemUseOnActorInventoryTransaction,
        ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v407::ItemReleaseInventoryTransaction,
        ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v407::InventoryTransactionPacket>;
    using labelled = type_list<
        ::bedrock::protocol::v407::ItemUseInventoryTransaction,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState>;
    static constexpr std::array<std::string_view, 5> labels{{
        "CerealizedItemUseInventoryTransaction",
        "CerealizedItemUseInventoryTransaction::ActionType",
        "CerealizedItemUseInventoryTransaction::TriggerType",
        "CerealizedItemUseInventoryTransaction::PredictedResult",
        "CerealizedItemUseInventoryTransaction::ClientCooldownState",
    }};
};

template <int V> requires (V >= 431 && V < 712)
struct transaction_types<V> {
    using types = type_list<
        ::bedrock::protocol::InventorySourceType,
        ::bedrock::protocol::LegacySetSlot,
        ::bedrock::protocol::v407::InventorySource,
        ::bedrock::protocol::InventorySource_nested::InventorySourceFlags,
        ::bedrock::protocol::v431::InventoryAction,
        ::bedrock::protocol::v431::InventoryTransaction,
        ::bedrock::protocol::v431::NormalTransactionData,
        ::bedrock::protocol::v431::InventoryMismatchData,
        ::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState,
        ::bedrock::protocol::v431::ItemUseInventoryTransaction,
        ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction,
        ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v431::ItemReleaseInventoryTransaction,
        ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v431::InventoryTransactionPacket>;
    using labelled = type_list<
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState>;
    static constexpr std::array<std::string_view, 4> labels{{
        "CerealizedItemUseInventoryTransaction::ActionType",
        "CerealizedItemUseInventoryTransaction::TriggerType",
        "CerealizedItemUseInventoryTransaction::PredictedResult",
        "CerealizedItemUseInventoryTransaction::ClientCooldownState",
    }};
};

template <int V> requires (V >= 712 && V < 944)
struct transaction_types<V> {
    using types = type_list<
        ::bedrock::protocol::InventorySourceType,
        ::bedrock::protocol::LegacySetSlot,
        ::bedrock::protocol::v407::InventorySource,
        ::bedrock::protocol::InventorySource_nested::InventorySourceFlags,
        ::bedrock::protocol::v431::InventoryAction,
        ::bedrock::protocol::v431::InventoryTransaction,
        ::bedrock::protocol::v431::NormalTransactionData,
        ::bedrock::protocol::v431::InventoryMismatchData,
        ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState,
        ::bedrock::protocol::v712::ItemUseInventoryTransaction,
        ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction,
        ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v431::ItemReleaseInventoryTransaction,
        ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v712::InventoryTransactionPacket>;
    using labelled = type_list<
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState>;
    static constexpr std::array<std::string_view, 4> labels{{
        "CerealizedItemUseInventoryTransaction::ActionType",
        "CerealizedItemUseInventoryTransaction::TriggerType",
        "CerealizedItemUseInventoryTransaction::PredictedResult",
        "CerealizedItemUseInventoryTransaction::ClientCooldownState",
    }};
};

template <int V> requires (V >= 944 && V < 1001)
struct transaction_types<V> {
    using types = type_list<
        ::bedrock::protocol::InventorySourceType,
        ::bedrock::protocol::LegacySetSlot,
        ::bedrock::protocol::v407::InventorySource,
        ::bedrock::protocol::InventorySource_nested::InventorySourceFlags,
        ::bedrock::protocol::v431::InventoryAction,
        ::bedrock::protocol::v431::InventoryTransaction,
        ::bedrock::protocol::v431::NormalTransactionData,
        ::bedrock::protocol::v431::InventoryMismatchData,
        ::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState,
        ::bedrock::protocol::v944::ItemUseInventoryTransaction,
        ::bedrock::protocol::v431::ItemUseOnActorInventoryTransaction,
        ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v431::ItemReleaseInventoryTransaction,
        ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v944::InventoryTransactionPacket>;
    using labelled = type_list<
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState>;
    static constexpr std::array<std::string_view, 4> labels{{
        "CerealizedItemUseInventoryTransaction::ActionType",
        "CerealizedItemUseInventoryTransaction::TriggerType",
        "CerealizedItemUseInventoryTransaction::PredictedResult",
        "CerealizedItemUseInventoryTransaction::ClientCooldownState",
    }};
};

template <int V> requires (V >= 1001 && V < 2168)
struct transaction_types<V> {
    using types = type_list<
        ::bedrock::protocol::InventorySourceType,
        ::bedrock::protocol::LegacySetSlot,
        ::bedrock::protocol::InventorySource,
        ::bedrock::protocol::InventorySource_nested::InventorySourceFlags,
        ::bedrock::protocol::v407::InventorySource,
        ::bedrock::protocol::v1001::CerealizedInventoryAction,
        ::bedrock::protocol::v431::InventoryAction,
        ::bedrock::protocol::v1001::InventoryTransaction,
        ::bedrock::protocol::v1001::NormalTransactionData,
        ::bedrock::protocol::v1001::InventoryMismatchData,
        ::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState,
        ::bedrock::protocol::v944::ItemUseInventoryTransaction,
        ::bedrock::protocol::v1001::ItemUseOnActorInventoryTransaction,
        ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v1001::ItemReleaseInventoryTransaction,
        ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v1001::InventoryTransactionPacket>;
    using labelled = type_list<
        ::bedrock::protocol::InventorySource,
        ::bedrock::protocol::InventorySource_nested::InventorySourceFlags,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState>;
    static constexpr std::array<std::string_view, 6> labels{{
        "CerealizedInventorySource",
        "CerealizedInventorySource::InventorySourceFlags",
        "CerealizedItemUseInventoryTransaction::ActionType",
        "CerealizedItemUseInventoryTransaction::TriggerType",
        "CerealizedItemUseInventoryTransaction::PredictedResult",
        "CerealizedItemUseInventoryTransaction::ClientCooldownState",
    }};
};

template <int V> requires (V >= 2168 && V < 2193)
struct transaction_types<V> {
    using types = type_list<
        ::bedrock::protocol::InventorySourceType,
        ::bedrock::protocol::LegacySetSlot,
        ::bedrock::protocol::InventorySource,
        ::bedrock::protocol::InventorySource_nested::InventorySourceFlags,
        ::bedrock::protocol::InventoryAction,
        ::bedrock::protocol::InventoryTransaction,
        ::bedrock::protocol::NormalTransactionData,
        ::bedrock::protocol::InventoryMismatchData,
        ::bedrock::protocol::v2168::ItemUseInventoryTransaction,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState,
        ::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction,
        ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v2168::ItemReleaseInventoryTransaction,
        ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v2168::InventoryTransactionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2193 && V < 2225)
struct transaction_types<V> {
    using types = type_list<
        ::bedrock::protocol::InventorySourceType,
        ::bedrock::protocol::LegacySetSlot,
        ::bedrock::protocol::InventorySource,
        ::bedrock::protocol::InventorySource_nested::InventorySourceFlags,
        ::bedrock::protocol::InventoryAction,
        ::bedrock::protocol::InventoryTransaction,
        ::bedrock::protocol::NormalTransactionData,
        ::bedrock::protocol::InventoryMismatchData,
        ::bedrock::protocol::ItemUseInventoryTransaction,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState,
        ::bedrock::protocol::v2168::ItemUseOnActorInventoryTransaction,
        ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v2168::ItemReleaseInventoryTransaction,
        ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::v2193::InventoryTransactionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 2225 && V <= 2259)
struct transaction_types<V> {
    using types = type_list<
        ::bedrock::protocol::InventorySourceType,
        ::bedrock::protocol::LegacySetSlot,
        ::bedrock::protocol::InventorySource,
        ::bedrock::protocol::InventorySource_nested::InventorySourceFlags,
        ::bedrock::protocol::InventoryAction,
        ::bedrock::protocol::InventoryTransaction,
        ::bedrock::protocol::NormalTransactionData,
        ::bedrock::protocol::InventoryMismatchData,
        ::bedrock::protocol::ItemUseInventoryTransaction,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult,
        ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState,
        ::bedrock::protocol::ItemUseOnActorInventoryTransaction,
        ::bedrock::protocol::ItemUseOnActorInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::ItemReleaseInventoryTransaction,
        ::bedrock::protocol::ItemReleaseInventoryTransaction_nested::ActionType,
        ::bedrock::protocol::InventoryTransactionPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
