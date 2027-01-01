#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <variant>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/item/ItemStackRequestId.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionBeaconPayment.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionConsume.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftCreative.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftGrindstone.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftLoom.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftRecipe.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftRecipeAuto.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftRecipeOptional.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionCreate.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionDestroy.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionDrop.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionLabTableCombine.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionMineBlock.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionPlace.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionPlaceInItemContainer.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionPlaceInItemContainer_DEPRECATED.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionSwap.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionTake.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionTakeFromItemContainer.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestActionTakeFromItemContainer_DEPRECATED.h>
#include <bedrock/protocol/detail/telemetry/LegacyTextProcessingEventOrigin.h>
#include <bedrock/protocol/detail/telemetry/TextProcessingEventOrigin.h>

namespace bedrock::protocol {

namespace v407 {

struct ItemStackRequestData {
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<std::variant<::bedrock::protocol::v407::ItemStackRequestActionTake, ::bedrock::protocol::v407::ItemStackRequestActionPlace, ::bedrock::protocol::v407::ItemStackRequestActionSwap, ::bedrock::protocol::v407::ItemStackRequestActionDrop, ::bedrock::protocol::v407::ItemStackRequestActionDestroy, ::bedrock::protocol::v407::ItemStackRequestActionConsume, ::bedrock::protocol::v407::ItemStackRequestActionCreate, ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, ::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>> actions{};

    friend bool operator==(const ItemStackRequestData &, const ItemStackRequestData &) = default;
};

}  // namespace v407

namespace v422 {

struct ItemStackRequestData {
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<std::variant<::bedrock::protocol::v407::ItemStackRequestActionTake, ::bedrock::protocol::v407::ItemStackRequestActionPlace, ::bedrock::protocol::v407::ItemStackRequestActionSwap, ::bedrock::protocol::v407::ItemStackRequestActionDrop, ::bedrock::protocol::v407::ItemStackRequestActionDestroy, ::bedrock::protocol::v407::ItemStackRequestActionConsume, ::bedrock::protocol::v407::ItemStackRequestActionCreate, ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, ::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>> actions{};
    std::vector<std::string> strings_to_filter{};

    friend bool operator==(const ItemStackRequestData &, const ItemStackRequestData &) = default;
};

}  // namespace v422

namespace v428 {

struct ItemStackRequestData {
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<std::variant<::bedrock::protocol::v407::ItemStackRequestActionTake, ::bedrock::protocol::v407::ItemStackRequestActionPlace, ::bedrock::protocol::v407::ItemStackRequestActionSwap, ::bedrock::protocol::v407::ItemStackRequestActionDrop, ::bedrock::protocol::v407::ItemStackRequestActionDestroy, ::bedrock::protocol::v407::ItemStackRequestActionConsume, ::bedrock::protocol::v407::ItemStackRequestActionCreate, ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, ::bedrock::protocol::v428::ItemStackRequestActionMineBlock, ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, ::bedrock::protocol::v407::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>> actions{};
    std::vector<std::string> strings_to_filter{};

    friend bool operator==(const ItemStackRequestData &, const ItemStackRequestData &) = default;
};

}  // namespace v428

namespace v431 {

struct ItemStackRequestData {
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<std::variant<::bedrock::protocol::v407::ItemStackRequestActionTake, ::bedrock::protocol::v407::ItemStackRequestActionPlace, ::bedrock::protocol::v407::ItemStackRequestActionSwap, ::bedrock::protocol::v407::ItemStackRequestActionDrop, ::bedrock::protocol::v407::ItemStackRequestActionDestroy, ::bedrock::protocol::v407::ItemStackRequestActionConsume, ::bedrock::protocol::v407::ItemStackRequestActionCreate, ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, ::bedrock::protocol::v428::ItemStackRequestActionMineBlock, ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipeAuto, ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>> actions{};
    std::vector<std::string> strings_to_filter{};

    friend bool operator==(const ItemStackRequestData &, const ItemStackRequestData &) = default;
};

}  // namespace v431

namespace v448 {

struct ItemStackRequestData {
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<std::variant<::bedrock::protocol::v407::ItemStackRequestActionTake, ::bedrock::protocol::v407::ItemStackRequestActionPlace, ::bedrock::protocol::v407::ItemStackRequestActionSwap, ::bedrock::protocol::v407::ItemStackRequestActionDrop, ::bedrock::protocol::v407::ItemStackRequestActionDestroy, ::bedrock::protocol::v407::ItemStackRequestActionConsume, ::bedrock::protocol::v407::ItemStackRequestActionCreate, ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, ::bedrock::protocol::v428::ItemStackRequestActionMineBlock, ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, ::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>> actions{};
    std::vector<std::string> strings_to_filter{};

    friend bool operator==(const ItemStackRequestData &, const ItemStackRequestData &) = default;
};

}  // namespace v448

namespace v471 {

struct ItemStackRequestData {
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<std::variant<::bedrock::protocol::v407::ItemStackRequestActionTake, ::bedrock::protocol::v407::ItemStackRequestActionPlace, ::bedrock::protocol::v407::ItemStackRequestActionSwap, ::bedrock::protocol::v407::ItemStackRequestActionDrop, ::bedrock::protocol::v407::ItemStackRequestActionDestroy, ::bedrock::protocol::v407::ItemStackRequestActionConsume, ::bedrock::protocol::v407::ItemStackRequestActionCreate, ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, ::bedrock::protocol::v428::ItemStackRequestActionMineBlock, ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, ::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, ::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, ::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>> actions{};
    std::vector<std::string> strings_to_filter{};

    friend bool operator==(const ItemStackRequestData &, const ItemStackRequestData &) = default;
};

}  // namespace v471

namespace v486 {

struct ItemStackRequestData {
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<std::variant<::bedrock::protocol::v407::ItemStackRequestActionTake, ::bedrock::protocol::v407::ItemStackRequestActionPlace, ::bedrock::protocol::v407::ItemStackRequestActionSwap, ::bedrock::protocol::v407::ItemStackRequestActionDrop, ::bedrock::protocol::v407::ItemStackRequestActionDestroy, ::bedrock::protocol::v407::ItemStackRequestActionConsume, ::bedrock::protocol::v407::ItemStackRequestActionCreate, ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, ::bedrock::protocol::v428::ItemStackRequestActionMineBlock, ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, ::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, ::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, ::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>> actions{};
    std::vector<std::string> strings_to_filter{};

    friend bool operator==(const ItemStackRequestData &, const ItemStackRequestData &) = default;
};

}  // namespace v486

namespace v554 {

struct ItemStackRequestData {
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<std::variant<::bedrock::protocol::v407::ItemStackRequestActionTake, ::bedrock::protocol::v407::ItemStackRequestActionPlace, ::bedrock::protocol::v407::ItemStackRequestActionSwap, ::bedrock::protocol::v407::ItemStackRequestActionDrop, ::bedrock::protocol::v407::ItemStackRequestActionDestroy, ::bedrock::protocol::v407::ItemStackRequestActionConsume, ::bedrock::protocol::v407::ItemStackRequestActionCreate, ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, ::bedrock::protocol::v428::ItemStackRequestActionMineBlock, ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, ::bedrock::protocol::v448::ItemStackRequestActionCraftRecipeAuto, ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, ::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, ::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>> actions{};
    std::vector<std::string> strings_to_filter{};
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin strings_to_filter_origin{};

    friend bool operator==(const ItemStackRequestData &, const ItemStackRequestData &) = default;
};

}  // namespace v554

namespace v557 {

struct ItemStackRequestData {
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<std::variant<::bedrock::protocol::v407::ItemStackRequestActionTake, ::bedrock::protocol::v407::ItemStackRequestActionPlace, ::bedrock::protocol::v407::ItemStackRequestActionSwap, ::bedrock::protocol::v407::ItemStackRequestActionDrop, ::bedrock::protocol::v407::ItemStackRequestActionDestroy, ::bedrock::protocol::v407::ItemStackRequestActionConsume, ::bedrock::protocol::v407::ItemStackRequestActionCreate, ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, ::bedrock::protocol::v428::ItemStackRequestActionMineBlock, ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, ::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, ::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>> actions{};
    std::vector<std::string> strings_to_filter{};
    ::bedrock::protocol::v554::LegacyTextProcessingEventOrigin strings_to_filter_origin{};

    friend bool operator==(const ItemStackRequestData &, const ItemStackRequestData &) = default;
};

}  // namespace v557

namespace v589 {

struct ItemStackRequestData {
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<std::variant<::bedrock::protocol::v407::ItemStackRequestActionTake, ::bedrock::protocol::v407::ItemStackRequestActionPlace, ::bedrock::protocol::v407::ItemStackRequestActionSwap, ::bedrock::protocol::v407::ItemStackRequestActionDrop, ::bedrock::protocol::v407::ItemStackRequestActionDestroy, ::bedrock::protocol::v407::ItemStackRequestActionConsume, ::bedrock::protocol::v407::ItemStackRequestActionCreate, ::bedrock::protocol::v486::ItemStackRequestActionPlaceInItemContainer, ::bedrock::protocol::v486::ItemStackRequestActionTakeFromItemContainer, ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, ::bedrock::protocol::v428::ItemStackRequestActionMineBlock, ::bedrock::protocol::v407::ItemStackRequestActionCraftRecipe, ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, ::bedrock::protocol::v407::ItemStackRequestActionCraftCreative, ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, ::bedrock::protocol::v471::ItemStackRequestActionCraftGrindstone, ::bedrock::protocol::v471::ItemStackRequestActionCraftLoom, ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>> actions{};
    std::vector<std::string> strings_to_filter{};
    ::bedrock::protocol::TextProcessingEventOrigin strings_to_filter_origin{};

    friend bool operator==(const ItemStackRequestData &, const ItemStackRequestData &) = default;
};

}  // namespace v589

namespace v712 {

struct ItemStackRequestData {
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<std::variant<::bedrock::protocol::v712::ItemStackRequestActionTake, ::bedrock::protocol::v712::ItemStackRequestActionPlace, ::bedrock::protocol::v712::ItemStackRequestActionSwap, ::bedrock::protocol::v712::ItemStackRequestActionDrop, ::bedrock::protocol::v712::ItemStackRequestActionDestroy, ::bedrock::protocol::v712::ItemStackRequestActionConsume, ::bedrock::protocol::v407::ItemStackRequestActionCreate, ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED, ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, ::bedrock::protocol::v428::ItemStackRequestActionMineBlock, ::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe, ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, ::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, ::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, ::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>> actions{};
    std::vector<std::string> strings_to_filter{};
    ::bedrock::protocol::TextProcessingEventOrigin strings_to_filter_origin{};

    friend bool operator==(const ItemStackRequestData &, const ItemStackRequestData &) = default;
};

}  // namespace v712

namespace v729 {

struct ItemStackRequestData {
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<std::variant<::bedrock::protocol::v729::ItemStackRequestActionTake, ::bedrock::protocol::v729::ItemStackRequestActionPlace, ::bedrock::protocol::v729::ItemStackRequestActionSwap, ::bedrock::protocol::v729::ItemStackRequestActionDrop, ::bedrock::protocol::v729::ItemStackRequestActionDestroy, ::bedrock::protocol::v729::ItemStackRequestActionConsume, ::bedrock::protocol::v407::ItemStackRequestActionCreate, ::bedrock::protocol::v407::ItemStackRequestActionPlaceInItemContainer_DEPRECATED, ::bedrock::protocol::v407::ItemStackRequestActionTakeFromItemContainer_DEPRECATED, ::bedrock::protocol::v407::ItemStackRequestActionLabTableCombine, ::bedrock::protocol::v407::ItemStackRequestActionBeaconPayment, ::bedrock::protocol::v428::ItemStackRequestActionMineBlock, ::bedrock::protocol::v712::ItemStackRequestActionCraftRecipe, ::bedrock::protocol::v557::ItemStackRequestActionCraftRecipeAuto, ::bedrock::protocol::v712::ItemStackRequestActionCraftCreative, ::bedrock::protocol::v422::ItemStackRequestActionCraftRecipeOptional, ::bedrock::protocol::v712::ItemStackRequestActionCraftGrindstone, ::bedrock::protocol::v712::ItemStackRequestActionCraftLoom, ::bedrock::protocol::v407::ItemStackRequestActionCraftNonImplemented_DEPRECATEDASKTYLAING, ::bedrock::protocol::v431::ItemStackRequestActionCraftResults_DEPRECATEDASKTYLAING>> actions{};
    std::vector<std::string> strings_to_filter{};
    ::bedrock::protocol::TextProcessingEventOrigin strings_to_filter_origin{};

    friend bool operator==(const ItemStackRequestData &, const ItemStackRequestData &) = default;
};

}  // namespace v729

namespace detail {

template <int V>
struct ItemStackRequestData_;

template <int V> requires (V >= 407 && V < 422)
struct ItemStackRequestData_<V> { using type = ::bedrock::protocol::v407::ItemStackRequestData; };

template <int V> requires (V >= 422 && V < 428)
struct ItemStackRequestData_<V> { using type = ::bedrock::protocol::v422::ItemStackRequestData; };

template <int V> requires (V >= 428 && V < 431)
struct ItemStackRequestData_<V> { using type = ::bedrock::protocol::v428::ItemStackRequestData; };

template <int V> requires (V >= 431 && V < 448)
struct ItemStackRequestData_<V> { using type = ::bedrock::protocol::v431::ItemStackRequestData; };

template <int V> requires (V >= 448 && V < 471)
struct ItemStackRequestData_<V> { using type = ::bedrock::protocol::v448::ItemStackRequestData; };

template <int V> requires (V >= 471 && V < 486)
struct ItemStackRequestData_<V> { using type = ::bedrock::protocol::v471::ItemStackRequestData; };

template <int V> requires (V >= 486 && V < 554)
struct ItemStackRequestData_<V> { using type = ::bedrock::protocol::v486::ItemStackRequestData; };

template <int V> requires (V >= 554 && V < 557)
struct ItemStackRequestData_<V> { using type = ::bedrock::protocol::v554::ItemStackRequestData; };

template <int V> requires (V >= 557 && V < 589)
struct ItemStackRequestData_<V> { using type = ::bedrock::protocol::v557::ItemStackRequestData; };

template <int V> requires (V >= 589 && V < 712)
struct ItemStackRequestData_<V> { using type = ::bedrock::protocol::v589::ItemStackRequestData; };

template <int V> requires (V >= 712 && V < 729)
struct ItemStackRequestData_<V> { using type = ::bedrock::protocol::v712::ItemStackRequestData; };

template <int V> requires (V >= 729 && V < 2168)
struct ItemStackRequestData_<V> { using type = ::bedrock::protocol::v729::ItemStackRequestData; };

}  // namespace detail

template <int V> using ItemStackRequestData_ = typename detail::ItemStackRequestData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::ItemStackRequestData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::ItemStackRequestData>{"ItemStackRequestData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v407::ItemStackRequestData>{{
    "client_request_id",
    "actions",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::ItemStackRequestData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.client_request_id;
        }
        else {
            return value.actions;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v422::ItemStackRequestData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v422::ItemStackRequestData>{"ItemStackRequestData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v422::ItemStackRequestData>{{
    "client_request_id",
    "actions",
    "strings_to_filter",
}};

template <>
struct field_accessor<::bedrock::protocol::v422::ItemStackRequestData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.client_request_id;
        }
        else if constexpr (I == 1) {
            return value.actions;
        }
        else {
            return value.strings_to_filter;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v428::ItemStackRequestData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v428::ItemStackRequestData>{"ItemStackRequestData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v428::ItemStackRequestData>{{
    "client_request_id",
    "actions",
    "strings_to_filter",
}};

template <>
struct field_accessor<::bedrock::protocol::v428::ItemStackRequestData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.client_request_id;
        }
        else if constexpr (I == 1) {
            return value.actions;
        }
        else {
            return value.strings_to_filter;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::ItemStackRequestData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::ItemStackRequestData>{"ItemStackRequestData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v431::ItemStackRequestData>{{
    "client_request_id",
    "actions",
    "strings_to_filter",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::ItemStackRequestData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.client_request_id;
        }
        else if constexpr (I == 1) {
            return value.actions;
        }
        else {
            return value.strings_to_filter;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v448::ItemStackRequestData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v448::ItemStackRequestData>{"ItemStackRequestData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v448::ItemStackRequestData>{{
    "client_request_id",
    "actions",
    "strings_to_filter",
}};

template <>
struct field_accessor<::bedrock::protocol::v448::ItemStackRequestData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.client_request_id;
        }
        else if constexpr (I == 1) {
            return value.actions;
        }
        else {
            return value.strings_to_filter;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v471::ItemStackRequestData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v471::ItemStackRequestData>{"ItemStackRequestData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v471::ItemStackRequestData>{{
    "client_request_id",
    "actions",
    "strings_to_filter",
}};

template <>
struct field_accessor<::bedrock::protocol::v471::ItemStackRequestData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.client_request_id;
        }
        else if constexpr (I == 1) {
            return value.actions;
        }
        else {
            return value.strings_to_filter;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v486::ItemStackRequestData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v486::ItemStackRequestData>{"ItemStackRequestData"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::v486::ItemStackRequestData>{{
    "client_request_id",
    "actions",
    "strings_to_filter",
}};

template <>
struct field_accessor<::bedrock::protocol::v486::ItemStackRequestData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.client_request_id;
        }
        else if constexpr (I == 1) {
            return value.actions;
        }
        else {
            return value.strings_to_filter;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::ItemStackRequestData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::ItemStackRequestData>{"ItemStackRequestData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v554::ItemStackRequestData>{{
    "client_request_id",
    "actions",
    "strings_to_filter",
    "strings_to_filter_origin",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::ItemStackRequestData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.client_request_id;
        }
        else if constexpr (I == 1) {
            return value.actions;
        }
        else if constexpr (I == 2) {
            return value.strings_to_filter;
        }
        else {
            return value.strings_to_filter_origin;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v557::ItemStackRequestData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v557::ItemStackRequestData>{"ItemStackRequestData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v557::ItemStackRequestData>{{
    "client_request_id",
    "actions",
    "strings_to_filter",
    "strings_to_filter_origin",
}};

template <>
struct field_accessor<::bedrock::protocol::v557::ItemStackRequestData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.client_request_id;
        }
        else if constexpr (I == 1) {
            return value.actions;
        }
        else if constexpr (I == 2) {
            return value.strings_to_filter;
        }
        else {
            return value.strings_to_filter_origin;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v589::ItemStackRequestData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v589::ItemStackRequestData>{"ItemStackRequestData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v589::ItemStackRequestData>{{
    "client_request_id",
    "actions",
    "strings_to_filter",
    "strings_to_filter_origin",
}};

template <>
struct field_accessor<::bedrock::protocol::v589::ItemStackRequestData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.client_request_id;
        }
        else if constexpr (I == 1) {
            return value.actions;
        }
        else if constexpr (I == 2) {
            return value.strings_to_filter;
        }
        else {
            return value.strings_to_filter_origin;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::ItemStackRequestData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::ItemStackRequestData>{"ItemStackRequestData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v712::ItemStackRequestData>{{
    "client_request_id",
    "actions",
    "strings_to_filter",
    "strings_to_filter_origin",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::ItemStackRequestData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.client_request_id;
        }
        else if constexpr (I == 1) {
            return value.actions;
        }
        else if constexpr (I == 2) {
            return value.strings_to_filter;
        }
        else {
            return value.strings_to_filter_origin;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v729::ItemStackRequestData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v729::ItemStackRequestData>{"ItemStackRequestData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v729::ItemStackRequestData>{{
    "client_request_id",
    "actions",
    "strings_to_filter",
    "strings_to_filter_origin",
}};

template <>
struct field_accessor<::bedrock::protocol::v729::ItemStackRequestData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.client_request_id;
        }
        else if constexpr (I == 1) {
            return value.actions;
        }
        else if constexpr (I == 2) {
            return value.strings_to_filter;
        }
        else {
            return value.strings_to_filter_origin;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestData, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::ItemStackRequestData, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 419 && V < 422)
struct Serializer<::bedrock::protocol::v407::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v407::ItemStackRequestData, 419> {};

template <>
struct Serializer<::bedrock::protocol::v422::ItemStackRequestData, 422> {
    static constexpr int since = 422;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v422::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v422::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 422 && V < 428)
struct Serializer<::bedrock::protocol::v422::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v422::ItemStackRequestData, 422> {};

template <>
struct Serializer<::bedrock::protocol::v428::ItemStackRequestData, 428> {
    static constexpr int since = 428;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v428::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v428::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 428 && V < 431)
struct Serializer<::bedrock::protocol::v428::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v428::ItemStackRequestData, 428> {};

template <>
struct Serializer<::bedrock::protocol::v431::ItemStackRequestData, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 431 && V < 448)
struct Serializer<::bedrock::protocol::v431::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v431::ItemStackRequestData, 431> {};

template <>
struct Serializer<::bedrock::protocol::v448::ItemStackRequestData, 448> {
    static constexpr int since = 448;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v448::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v448::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 448 && V < 471)
struct Serializer<::bedrock::protocol::v448::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v448::ItemStackRequestData, 448> {};

template <>
struct Serializer<::bedrock::protocol::v471::ItemStackRequestData, 471> {
    static constexpr int since = 471;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v471::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v471::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 471 && V < 486)
struct Serializer<::bedrock::protocol::v471::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v471::ItemStackRequestData, 471> {};

template <>
struct Serializer<::bedrock::protocol::v486::ItemStackRequestData, 486> {
    static constexpr int since = 486;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v486::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v486::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 486 && V < 554)
struct Serializer<::bedrock::protocol::v486::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v486::ItemStackRequestData, 486> {};

template <>
struct Serializer<::bedrock::protocol::v554::ItemStackRequestData, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 554 && V < 557)
struct Serializer<::bedrock::protocol::v554::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v554::ItemStackRequestData, 554> {};

template <>
struct Serializer<::bedrock::protocol::v557::ItemStackRequestData, 557> {
    static constexpr int since = 557;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 557 && V < 560)
struct Serializer<::bedrock::protocol::v557::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v557::ItemStackRequestData, 557> {};

template <>
struct Serializer<::bedrock::protocol::v557::ItemStackRequestData, 560> {
    static constexpr int since = 560;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 560 && V < 567)
struct Serializer<::bedrock::protocol::v557::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v557::ItemStackRequestData, 560> {};

template <>
struct Serializer<::bedrock::protocol::v557::ItemStackRequestData, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 567 && V < 575)
struct Serializer<::bedrock::protocol::v557::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v557::ItemStackRequestData, 567> {};

template <>
struct Serializer<::bedrock::protocol::v557::ItemStackRequestData, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 575 && V < 582)
struct Serializer<::bedrock::protocol::v557::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v557::ItemStackRequestData, 575> {};

template <>
struct Serializer<::bedrock::protocol::v557::ItemStackRequestData, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v557::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v557::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 582 && V < 589)
struct Serializer<::bedrock::protocol::v557::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v557::ItemStackRequestData, 582> {};

template <>
struct Serializer<::bedrock::protocol::v589::ItemStackRequestData, 589> {
    static constexpr int since = 589;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 589 && V < 618)
struct Serializer<::bedrock::protocol::v589::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v589::ItemStackRequestData, 589> {};

template <>
struct Serializer<::bedrock::protocol::v589::ItemStackRequestData, 618> {
    static constexpr int since = 618;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 618 && V < 630)
struct Serializer<::bedrock::protocol::v589::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v589::ItemStackRequestData, 618> {};

template <>
struct Serializer<::bedrock::protocol::v589::ItemStackRequestData, 630> {
    static constexpr int since = 630;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v589::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v589::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 630 && V < 712)
struct Serializer<::bedrock::protocol::v589::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v589::ItemStackRequestData, 630> {};

template <>
struct Serializer<::bedrock::protocol::v712::ItemStackRequestData, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 712 && V < 729)
struct Serializer<::bedrock::protocol::v712::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v712::ItemStackRequestData, 712> {};

template <>
struct Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729> {
    static constexpr int since = 729;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 729 && V < 924)
struct Serializer<::bedrock::protocol::v729::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v729::ItemStackRequestData, 729> {};

template <>
struct Serializer<::bedrock::protocol::v729::ItemStackRequestData, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 924 && V < 975)
struct Serializer<::bedrock::protocol::v729::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v729::ItemStackRequestData, 924> {};

template <>
struct Serializer<::bedrock::protocol::v729::ItemStackRequestData, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v729::ItemStackRequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v729::ItemStackRequestData, Errc>;
};

template <int V> requires (V >= 975 && V < 2168)
struct Serializer<::bedrock::protocol::v729::ItemStackRequestData, V> : Serializer<::bedrock::protocol::v729::ItemStackRequestData, 975> {};

}  // namespace bedrock::protocol
