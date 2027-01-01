#pragma once
// IWYU pragma: private, include <bedrock/protocol/transaction.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/common/BlockPos.h>
#include <bedrock/protocol/detail/common/BlockRuntimeId.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/item/HandSlot.h>
#include <bedrock/protocol/detail/item/ItemInstance.h>
#include <bedrock/protocol/detail/item/NetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/item/SerializedNetworkItemStackDescriptor.h>
#include <bedrock/protocol/detail/network/NetworkBlockPosition.h>
#include <bedrock/protocol/detail/transaction/InventoryAction.h>
#include <bedrock/protocol/detail/transaction/InventoryTransaction.h>
#include <bedrock/protocol/detail/transaction/ItemUseInventoryTransaction/ActionType.h>
#include <bedrock/protocol/detail/transaction/ItemUseInventoryTransaction/ClientCooldownState.h>
#include <bedrock/protocol/detail/transaction/ItemUseInventoryTransaction/PredictedResult.h>
#include <bedrock/protocol/detail/transaction/ItemUseInventoryTransaction/TriggerType.h>

namespace bedrock::protocol {

namespace v407 {

struct ItemUseInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType;
    using TriggerType = ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType;
    using PredictedResult = ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult;
    using ClientCooldownState = ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState;

    ::bedrock::protocol::v407::InventoryTransaction transaction{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType action_type{};
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    std::int32_t face{};
    std::int32_t slot{};
    ::bedrock::protocol::v407::ItemInstance item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 click_pos{};
    ::bedrock::protocol::BlockRuntimeId target_block_id{};

    friend bool operator==(const ItemUseInventoryTransaction &, const ItemUseInventoryTransaction &) = default;
};

}  // namespace v407

namespace v431 {

struct CerealizedItemUseInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType;
    using TriggerType = ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType;
    using PredictedResult = ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult;
    using ClientCooldownState = ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState;

    ::bedrock::protocol::v431::InventoryTransaction transaction{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType action_type{};
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    std::int32_t face{};
    std::int32_t slot{};
    ::bedrock::protocol::NetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 click_pos{};
    ::bedrock::protocol::BlockRuntimeId target_block_id{};

    friend bool operator==(const CerealizedItemUseInventoryTransaction &, const CerealizedItemUseInventoryTransaction &) = default;
};

}  // namespace v431

namespace v712 {

struct CerealizedItemUseInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType;
    using TriggerType = ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType;
    using PredictedResult = ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult;
    using ClientCooldownState = ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState;

    ::bedrock::protocol::v431::InventoryTransaction transaction{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType action_type{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType trigger_type{};
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    std::int32_t face{};
    std::int32_t slot{};
    ::bedrock::protocol::NetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 click_pos{};
    ::bedrock::protocol::BlockRuntimeId target_block_id{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult client_predicted_result{};

    friend bool operator==(const CerealizedItemUseInventoryTransaction &, const CerealizedItemUseInventoryTransaction &) = default;
};

}  // namespace v712

namespace v944 {

struct CerealizedItemUseInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType;
    using TriggerType = ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType;
    using PredictedResult = ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult;
    using ClientCooldownState = ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState;

    ::bedrock::protocol::v431::InventoryTransaction transaction{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType action_type{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType trigger_type{};
    ::bedrock::protocol::BlockPos pos{};
    std::int32_t face{};
    std::int32_t slot{};
    ::bedrock::protocol::NetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 click_pos{};
    ::bedrock::protocol::BlockRuntimeId target_block_id{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult client_predicted_result{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState client_cooldown_state{};

    friend bool operator==(const CerealizedItemUseInventoryTransaction &, const CerealizedItemUseInventoryTransaction &) = default;
};

}  // namespace v944

namespace v1001 {

struct CerealizedItemUseInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType;
    using TriggerType = ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType;
    using PredictedResult = ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult;
    using ClientCooldownState = ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState;

    ::bedrock::protocol::v1001::InventoryTransaction transaction{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType action_type{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType trigger_type{};
    ::bedrock::protocol::BlockPos pos{};
    std::uint8_t face{};
    std::int32_t slot{};
    ::bedrock::protocol::v407::SerializedNetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 click_pos{};
    ::bedrock::protocol::BlockRuntimeId target_block_id{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult client_predicted_result{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState client_cooldown_state{};

    friend bool operator==(const CerealizedItemUseInventoryTransaction &, const CerealizedItemUseInventoryTransaction &) = default;
};

}  // namespace v1001

namespace v2168 {

struct ItemUseInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType;
    using TriggerType = ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType;
    using PredictedResult = ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult;
    using ClientCooldownState = ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState;

    ::bedrock::protocol::InventoryTransaction transaction{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType action_type{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType trigger_type{};
    ::bedrock::protocol::BlockPos pos{};
    std::uint8_t face{};
    std::int32_t slot{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 click_pos{};
    ::bedrock::protocol::BlockRuntimeId target_block_id{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult client_predicted_result{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState client_cooldown_state{};

    friend bool operator==(const ItemUseInventoryTransaction &, const ItemUseInventoryTransaction &) = default;
};

}  // namespace v2168

struct ItemUseInventoryTransaction {
    using ActionType = ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType;
    using TriggerType = ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType;
    using PredictedResult = ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult;
    using ClientCooldownState = ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState;

    ::bedrock::protocol::InventoryTransaction transaction{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType action_type{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType trigger_type{};
    ::bedrock::protocol::BlockPos pos{};
    std::uint8_t face{};
    std::int32_t slot{};
    ::bedrock::protocol::HandSlot hand{};
    ::bedrock::protocol::SerializedNetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 click_pos{};
    ::bedrock::protocol::BlockRuntimeId target_block_id{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult client_predicted_result{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState client_cooldown_state{};

    friend bool operator==(const ItemUseInventoryTransaction &, const ItemUseInventoryTransaction &) = default;
};

namespace v428 {

struct ItemUseInventoryTransaction {
    ::bedrock::protocol::v407::InventoryTransaction transaction{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType action_type{};
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    std::int32_t face{};
    std::int32_t slot{};
    ::bedrock::protocol::v407::ItemInstance item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 click_pos{};
    ::bedrock::protocol::BlockRuntimeId target_block_id{};

    friend bool operator==(const ItemUseInventoryTransaction &, const ItemUseInventoryTransaction &) = default;
};

}  // namespace v428

namespace v431 {

struct ItemUseInventoryTransaction {
    std::vector<::bedrock::protocol::v431::InventoryAction> actions{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType action_type{};
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    std::int32_t face{};
    std::int32_t slot{};
    ::bedrock::protocol::NetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 click_pos{};
    ::bedrock::protocol::BlockRuntimeId target_block_id{};

    friend bool operator==(const ItemUseInventoryTransaction &, const ItemUseInventoryTransaction &) = default;
};

}  // namespace v431

namespace v712 {

struct ItemUseInventoryTransaction {
    std::vector<::bedrock::protocol::v431::InventoryAction> actions{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType action_type{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType trigger_type{};
    ::bedrock::protocol::v407::NetworkBlockPosition pos{};
    std::int32_t face{};
    std::int32_t slot{};
    ::bedrock::protocol::NetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 click_pos{};
    ::bedrock::protocol::BlockRuntimeId target_block_id{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult client_predicted_result{};

    friend bool operator==(const ItemUseInventoryTransaction &, const ItemUseInventoryTransaction &) = default;
};

}  // namespace v712

namespace v944 {

struct ItemUseInventoryTransaction {
    std::vector<::bedrock::protocol::v431::InventoryAction> actions{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ActionType action_type{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::TriggerType trigger_type{};
    ::bedrock::protocol::BlockPos pos{};
    std::int32_t face{};
    std::int32_t slot{};
    ::bedrock::protocol::NetworkItemStackDescriptor item{};
    ::bedrock::protocol::Vec3 from_pos{};
    ::bedrock::protocol::Vec3 click_pos{};
    ::bedrock::protocol::BlockRuntimeId target_block_id{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::PredictedResult client_predicted_result{};
    ::bedrock::protocol::ItemUseInventoryTransaction_nested::ClientCooldownState client_cooldown_state{};

    friend bool operator==(const ItemUseInventoryTransaction &, const ItemUseInventoryTransaction &) = default;
};

}  // namespace v944

namespace detail {

template <int V>
struct ItemUseInventoryTransaction_;

template <int V> requires (V >= 407 && V < 428)
struct ItemUseInventoryTransaction_<V> { using type = ::bedrock::protocol::v407::ItemUseInventoryTransaction; };

template <int V> requires (V >= 428 && V < 431)
struct ItemUseInventoryTransaction_<V> { using type = ::bedrock::protocol::v428::ItemUseInventoryTransaction; };

template <int V> requires (V >= 431 && V < 712)
struct ItemUseInventoryTransaction_<V> { using type = ::bedrock::protocol::v431::ItemUseInventoryTransaction; };

template <int V> requires (V >= 712 && V < 944)
struct ItemUseInventoryTransaction_<V> { using type = ::bedrock::protocol::v712::ItemUseInventoryTransaction; };

template <int V> requires (V >= 944 && V < 2168)
struct ItemUseInventoryTransaction_<V> { using type = ::bedrock::protocol::v944::ItemUseInventoryTransaction; };

template <int V> requires (V >= 2168 && V < 2193)
struct ItemUseInventoryTransaction_<V> { using type = ::bedrock::protocol::v2168::ItemUseInventoryTransaction; };

template <int V> requires (V >= 2193 && V <= 2259)
struct ItemUseInventoryTransaction_<V> { using type = ::bedrock::protocol::ItemUseInventoryTransaction; };

template <int V>
struct CerealizedItemUseInventoryTransaction_;

template <int V> requires (V >= 428 && V < 431)
struct CerealizedItemUseInventoryTransaction_<V> { using type = ::bedrock::protocol::v407::ItemUseInventoryTransaction; };

template <int V> requires (V >= 431 && V < 712)
struct CerealizedItemUseInventoryTransaction_<V> { using type = ::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction; };

template <int V> requires (V >= 712 && V < 944)
struct CerealizedItemUseInventoryTransaction_<V> { using type = ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction; };

template <int V> requires (V >= 944 && V < 1001)
struct CerealizedItemUseInventoryTransaction_<V> { using type = ::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction; };

template <int V> requires (V >= 1001 && V < 2168)
struct CerealizedItemUseInventoryTransaction_<V> { using type = ::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction; };

}  // namespace detail

template <int V> using ItemUseInventoryTransaction_ = typename detail::ItemUseInventoryTransaction_<V>::type;
template <int V> using CerealizedItemUseInventoryTransaction_ = typename detail::CerealizedItemUseInventoryTransaction_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemUseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemUseInventoryTransaction>{"ItemUseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v407::ItemUseInventoryTransaction>{{
    "transaction",
    "action_type",
    "pos",
    "face",
    "slot",
    "item",
    "from_pos",
    "click_pos",
    "target_block_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemUseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else if constexpr (I == 3) {
            return value.face;
        }
        else if constexpr (I == 4) {
            return value.slot;
        }
        else if constexpr (I == 5) {
            return value.item;
        }
        else if constexpr (I == 6) {
            return value.from_pos;
        }
        else if constexpr (I == 7) {
            return value.click_pos;
        }
        else {
            return value.target_block_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction>{"CerealizedItemUseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction>{{
    "transaction",
    "action_type",
    "pos",
    "face",
    "slot",
    "item",
    "from_pos",
    "click_pos",
    "target_block_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else if constexpr (I == 3) {
            return value.face;
        }
        else if constexpr (I == 4) {
            return value.slot;
        }
        else if constexpr (I == 5) {
            return value.item;
        }
        else if constexpr (I == 6) {
            return value.from_pos;
        }
        else if constexpr (I == 7) {
            return value.click_pos;
        }
        else {
            return value.target_block_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction>{"CerealizedItemUseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 11> field_names_v<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction>{{
    "transaction",
    "action_type",
    "trigger_type",
    "pos",
    "face",
    "slot",
    "item",
    "from_pos",
    "click_pos",
    "target_block_id",
    "client_predicted_result",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.trigger_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.face;
        }
        else if constexpr (I == 5) {
            return value.slot;
        }
        else if constexpr (I == 6) {
            return value.item;
        }
        else if constexpr (I == 7) {
            return value.from_pos;
        }
        else if constexpr (I == 8) {
            return value.click_pos;
        }
        else if constexpr (I == 9) {
            return value.target_block_id;
        }
        else {
            return value.client_predicted_result;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction>{"CerealizedItemUseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 12> field_names_v<::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction>{{
    "transaction",
    "action_type",
    "trigger_type",
    "pos",
    "face",
    "slot",
    "item",
    "from_pos",
    "click_pos",
    "target_block_id",
    "client_predicted_result",
    "client_cooldown_state",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.trigger_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.face;
        }
        else if constexpr (I == 5) {
            return value.slot;
        }
        else if constexpr (I == 6) {
            return value.item;
        }
        else if constexpr (I == 7) {
            return value.from_pos;
        }
        else if constexpr (I == 8) {
            return value.click_pos;
        }
        else if constexpr (I == 9) {
            return value.target_block_id;
        }
        else if constexpr (I == 10) {
            return value.client_predicted_result;
        }
        else {
            return value.client_cooldown_state;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction>{"CerealizedItemUseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 12> field_names_v<::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction>{{
    "transaction",
    "action_type",
    "trigger_type",
    "pos",
    "face",
    "slot",
    "item",
    "from_pos",
    "click_pos",
    "target_block_id",
    "client_predicted_result",
    "client_cooldown_state",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.trigger_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.face;
        }
        else if constexpr (I == 5) {
            return value.slot;
        }
        else if constexpr (I == 6) {
            return value.item;
        }
        else if constexpr (I == 7) {
            return value.from_pos;
        }
        else if constexpr (I == 8) {
            return value.click_pos;
        }
        else if constexpr (I == 9) {
            return value.target_block_id;
        }
        else if constexpr (I == 10) {
            return value.client_predicted_result;
        }
        else {
            return value.client_cooldown_state;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::ItemUseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::ItemUseInventoryTransaction>{"ItemUseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 12> field_names_v<::bedrock::protocol::v2168::ItemUseInventoryTransaction>{{
    "transaction",
    "action_type",
    "trigger_type",
    "pos",
    "face",
    "slot",
    "item",
    "from_pos",
    "click_pos",
    "target_block_id",
    "client_predicted_result",
    "client_cooldown_state",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::ItemUseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.trigger_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.face;
        }
        else if constexpr (I == 5) {
            return value.slot;
        }
        else if constexpr (I == 6) {
            return value.item;
        }
        else if constexpr (I == 7) {
            return value.from_pos;
        }
        else if constexpr (I == 8) {
            return value.click_pos;
        }
        else if constexpr (I == 9) {
            return value.target_block_id;
        }
        else if constexpr (I == 10) {
            return value.client_predicted_result;
        }
        else {
            return value.client_cooldown_state;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemUseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemUseInventoryTransaction>{"ItemUseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 13> field_names_v<::bedrock::protocol::ItemUseInventoryTransaction>{{
    "transaction",
    "action_type",
    "trigger_type",
    "pos",
    "face",
    "slot",
    "hand",
    "item",
    "from_pos",
    "click_pos",
    "target_block_id",
    "client_predicted_result",
    "client_cooldown_state",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemUseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.trigger_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.face;
        }
        else if constexpr (I == 5) {
            return value.slot;
        }
        else if constexpr (I == 6) {
            return value.hand;
        }
        else if constexpr (I == 7) {
            return value.item;
        }
        else if constexpr (I == 8) {
            return value.from_pos;
        }
        else if constexpr (I == 9) {
            return value.click_pos;
        }
        else if constexpr (I == 10) {
            return value.target_block_id;
        }
        else if constexpr (I == 11) {
            return value.client_predicted_result;
        }
        else {
            return value.client_cooldown_state;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::ItemUseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::ItemUseInventoryTransaction>{"ItemUseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v428::ItemUseInventoryTransaction>{{
    "transaction",
    "action_type",
    "pos",
    "face",
    "slot",
    "item",
    "from_pos",
    "click_pos",
    "target_block_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::ItemUseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.transaction;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else if constexpr (I == 3) {
            return value.face;
        }
        else if constexpr (I == 4) {
            return value.slot;
        }
        else if constexpr (I == 5) {
            return value.item;
        }
        else if constexpr (I == 6) {
            return value.from_pos;
        }
        else if constexpr (I == 7) {
            return value.click_pos;
        }
        else {
            return value.target_block_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::ItemUseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::ItemUseInventoryTransaction>{"ItemUseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v431::ItemUseInventoryTransaction>{{
    "actions",
    "action_type",
    "pos",
    "face",
    "slot",
    "item",
    "from_pos",
    "click_pos",
    "target_block_id",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::ItemUseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.actions;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else if constexpr (I == 3) {
            return value.face;
        }
        else if constexpr (I == 4) {
            return value.slot;
        }
        else if constexpr (I == 5) {
            return value.item;
        }
        else if constexpr (I == 6) {
            return value.from_pos;
        }
        else if constexpr (I == 7) {
            return value.click_pos;
        }
        else {
            return value.target_block_id;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::ItemUseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::ItemUseInventoryTransaction>{"ItemUseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 11> field_names_v<::bedrock::protocol::v712::ItemUseInventoryTransaction>{{
    "actions",
    "action_type",
    "trigger_type",
    "pos",
    "face",
    "slot",
    "item",
    "from_pos",
    "click_pos",
    "target_block_id",
    "client_predicted_result",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::ItemUseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.actions;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.trigger_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.face;
        }
        else if constexpr (I == 5) {
            return value.slot;
        }
        else if constexpr (I == 6) {
            return value.item;
        }
        else if constexpr (I == 7) {
            return value.from_pos;
        }
        else if constexpr (I == 8) {
            return value.click_pos;
        }
        else if constexpr (I == 9) {
            return value.target_block_id;
        }
        else {
            return value.client_predicted_result;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::ItemUseInventoryTransaction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::ItemUseInventoryTransaction>{"ItemUseInventoryTransaction"};

template <>
inline constexpr std::array<std::string_view, 12> field_names_v<::bedrock::protocol::v944::ItemUseInventoryTransaction>{{
    "actions",
    "action_type",
    "trigger_type",
    "pos",
    "face",
    "slot",
    "item",
    "from_pos",
    "click_pos",
    "target_block_id",
    "client_predicted_result",
    "client_cooldown_state",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::ItemUseInventoryTransaction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.actions;
        }
        else if constexpr (I == 1) {
            return value.action_type;
        }
        else if constexpr (I == 2) {
            return value.trigger_type;
        }
        else if constexpr (I == 3) {
            return value.pos;
        }
        else if constexpr (I == 4) {
            return value.face;
        }
        else if constexpr (I == 5) {
            return value.slot;
        }
        else if constexpr (I == 6) {
            return value.item;
        }
        else if constexpr (I == 7) {
            return value.from_pos;
        }
        else if constexpr (I == 8) {
            return value.click_pos;
        }
        else if constexpr (I == 9) {
            return value.target_block_id;
        }
        else if constexpr (I == 10) {
            return value.client_predicted_result;
        }
        else {
            return value.client_cooldown_state;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, V> : Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 419 && V < 428)
struct Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, V> : Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, 419> {};

template <int V> requires (V >= 428 && V < 431)
struct Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v407::ItemUseInventoryTransaction, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, 431, SerializationMode::Cereal> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 431 && V < 712)
struct Serializer<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v431::CerealizedItemUseInventoryTransaction, 431, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 712, SerializationMode::Cereal> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 712, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 729, SerializationMode::Cereal> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 729, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 748, SerializationMode::Cereal> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 748 && V < 776)
struct Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 748, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 776, SerializationMode::Cereal> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 776 && V < 844)
struct Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 776, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 844, SerializationMode::Cereal> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 844 && V < 944)
struct Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v712::CerealizedItemUseInventoryTransaction, 844, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction, 944, SerializationMode::Cereal> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 944 && V < 1001)
struct Serializer<::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v944::CerealizedItemUseInventoryTransaction, 944, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction, 1001, SerializationMode::Cereal> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 1001 && V < 2168)
struct Serializer<::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction, V, SerializationMode::Cereal> : Serializer<::bedrock::protocol::v1001::CerealizedItemUseInventoryTransaction, 1001, SerializationMode::Cereal> {};

template <>
struct Serializer<::bedrock::protocol::v2168::ItemUseInventoryTransaction, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 2168 && V < 2193)
struct Serializer<::bedrock::protocol::v2168::ItemUseInventoryTransaction, V> : Serializer<::bedrock::protocol::v2168::ItemUseInventoryTransaction, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::ItemUseInventoryTransaction, V> : Serializer<::bedrock::protocol::ItemUseInventoryTransaction, 2193> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemUseInventoryTransaction, 428, SerializationMode::Manual> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 428 && V < 431)
struct Serializer<::bedrock::protocol::v428::ItemUseInventoryTransaction, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::v428::ItemUseInventoryTransaction, 428, SerializationMode::Manual> {};

template <>
struct Serializer<::bedrock::protocol::v431::ItemUseInventoryTransaction, 431, SerializationMode::Manual> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 431 && V < 712)
struct Serializer<::bedrock::protocol::v431::ItemUseInventoryTransaction, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::v431::ItemUseInventoryTransaction, 431, SerializationMode::Manual> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 712, SerializationMode::Manual> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 712, SerializationMode::Manual> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 729, SerializationMode::Manual> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 729 && V < 748)
struct Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 729, SerializationMode::Manual> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 748, SerializationMode::Manual> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 748 && V < 776)
struct Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 748, SerializationMode::Manual> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 776, SerializationMode::Manual> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 776 && V < 844)
struct Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 776, SerializationMode::Manual> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 844, SerializationMode::Manual> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 844 && V < 944)
struct Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::v712::ItemUseInventoryTransaction, 844, SerializationMode::Manual> {};

template <>
struct Serializer<::bedrock::protocol::v944::ItemUseInventoryTransaction, 944, SerializationMode::Manual> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::ItemUseInventoryTransaction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::ItemUseInventoryTransaction, Errc>;
};

template <int V> requires (V >= 944 && V < 2168)
struct Serializer<::bedrock::protocol::v944::ItemUseInventoryTransaction, V, SerializationMode::Manual> : Serializer<::bedrock::protocol::v944::ItemUseInventoryTransaction, 944, SerializationMode::Manual> {};

}  // namespace bedrock::protocol
