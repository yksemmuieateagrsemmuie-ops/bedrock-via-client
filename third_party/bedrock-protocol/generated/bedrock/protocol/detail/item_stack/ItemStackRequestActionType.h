#pragma once
// IWYU pragma: private, include <bedrock/protocol/item_stack.h>

#include <array>
#include <cstdint>
#include <string_view>

#include <bedrock/protocol/detail/numbering.hpp>
#include <bedrock/protocol/enum.hpp>

namespace bedrock::protocol {

enum class ItemStackRequestActionType : std::uint8_t {
    Take = 0,
    Place = 1,
    Swap = 2,
    Drop = 3,
    Destroy = 4,
    Consume = 5,
    Create = 6,
    PlaceInItemContainerDeprecated [[deprecated]] = 7,
    TakeFromItemContainerDeprecated [[deprecated]] = 8,
    ScreenLabTableCombine = 9,
    ScreenBeaconPayment = 10,
    ScreenHUDMineBlock = 11,
    CraftRecipe = 12,
    CraftRecipeAuto = 13,
    CraftCreative = 14,
    CraftRecipeOptional = 15,
    CraftRepairAndDisenchant = 16,
    CraftLoom = 17,
    CraftNonImplementedDeprecatedasktylaing [[deprecated]] = 19,
    CraftResultsDeprecatedasktylaing [[deprecated]] = 20,
    CraftDiscPress = 18,
    Test = 21,
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ItemStackRequestActionType_ { using type = ::bedrock::protocol::ItemStackRequestActionType; };

}  // namespace detail

template <int V> using ItemStackRequestActionType_ = typename detail::ItemStackRequestActionType_<V>::type;

namespace detail {

template <>
inline constexpr std::array<::bedrock::protocol::ItemStackRequestActionType, 22> values_v<::bedrock::protocol::ItemStackRequestActionType>{{
    ::bedrock::protocol::ItemStackRequestActionType::Take,
    ::bedrock::protocol::ItemStackRequestActionType::Place,
    ::bedrock::protocol::ItemStackRequestActionType::Swap,
    ::bedrock::protocol::ItemStackRequestActionType::Drop,
    ::bedrock::protocol::ItemStackRequestActionType::Destroy,
    ::bedrock::protocol::ItemStackRequestActionType::Consume,
    ::bedrock::protocol::ItemStackRequestActionType::Create,
    static_cast<::bedrock::protocol::ItemStackRequestActionType>(7),
    static_cast<::bedrock::protocol::ItemStackRequestActionType>(8),
    ::bedrock::protocol::ItemStackRequestActionType::ScreenLabTableCombine,
    ::bedrock::protocol::ItemStackRequestActionType::ScreenBeaconPayment,
    ::bedrock::protocol::ItemStackRequestActionType::ScreenHUDMineBlock,
    ::bedrock::protocol::ItemStackRequestActionType::CraftRecipe,
    ::bedrock::protocol::ItemStackRequestActionType::CraftRecipeAuto,
    ::bedrock::protocol::ItemStackRequestActionType::CraftCreative,
    ::bedrock::protocol::ItemStackRequestActionType::CraftRecipeOptional,
    ::bedrock::protocol::ItemStackRequestActionType::CraftRepairAndDisenchant,
    ::bedrock::protocol::ItemStackRequestActionType::CraftLoom,
    static_cast<::bedrock::protocol::ItemStackRequestActionType>(19),
    static_cast<::bedrock::protocol::ItemStackRequestActionType>(20),
    ::bedrock::protocol::ItemStackRequestActionType::CraftDiscPress,
    ::bedrock::protocol::ItemStackRequestActionType::Test,
}};

template <>
inline constexpr std::array<std::string_view, 22> names_v<::bedrock::protocol::ItemStackRequestActionType>{{
    "take",
    "place",
    "swap",
    "drop",
    "destroy",
    "consume",
    "create",
    "placeinitemcontainer_deprecated",
    "takefromitemcontainer_deprecated",
    "screenlabtablecombine",
    "screenbeaconpayment",
    "screenhudmineblock",
    "craftrecipe",
    "craftrecipeauto",
    "craftcreative",
    "craftrecipeoptional",
    "craftrepairanddisenchant",
    "craftloom",
    "craftnonimplemented_deprecatedasktylaing",
    "craftresults_deprecatedasktylaing",
    "craftdiscpress",
    "test",
}};

template <>
inline constexpr std::array<std::string_view, 22> schema_names_v<::bedrock::protocol::ItemStackRequestActionType>{{
    "TAKE",
    "PLACE",
    "SWAP",
    "DROP",
    "DESTROY",
    "CONSUME",
    "CREATE",
    "PLACE_IN_ITEM_CONTAINER_DEPRECATED",
    "TAKE_FROM_ITEM_CONTAINER_DEPRECATED",
    "SCREEN_LAB_TABLE_COMBINE",
    "SCREEN_BEACON_PAYMENT",
    "SCREEN_HUD_MINE_BLOCK",
    "CRAFT_RECIPE",
    "CRAFT_RECIPE_AUTO",
    "CRAFT_CREATIVE",
    "CRAFT_RECIPE_OPTIONAL",
    "CRAFT_REPAIR_AND_DISENCHANT",
    "CRAFT_LOOM",
    "CRAFT_NON_IMPLEMENTED_DEPRECATEDASKTYLAING",
    "CRAFT_RESULTS_DEPRECATEDASKTYLAING",
    "CRAFT_DISC_PRESS",
    "TEST",
}};

template <>
inline constexpr std::array<bool, 22> deprecated_v<::bedrock::protocol::ItemStackRequestActionType>{{
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    true,
    true,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    false,
    true,
    true,
    false,
    false,
}};

template <>
inline constexpr std::string_view type_name_v<::bedrock::protocol::ItemStackRequestActionType>{"ItemStackRequestActionType"};

template <>
struct Numbering<::bedrock::protocol::ItemStackRequestActionType, 407> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemStackRequestActionType>, 7> encoded{{{9, 7}, {10, 8}, {12, 9}, {13, 10}, {14, 11}, {19, 12}, {20, 13}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemStackRequestActionType>, 7> decoded{{{7, 9}, {8, 10}, {9, 12}, {10, 13}, {11, 14}, {12, 19}, {13, 20}}};
    static constexpr std::array<std::uint8_t, 8> absent{{7, 8, 11, 15, 16, 17, 18, 21}};
    static constexpr std::array<std::uint8_t, 8> lossy{{14, 15, 16, 17, 18, 19, 20, 21}};
};

template <>
struct Numbering<::bedrock::protocol::ItemStackRequestActionType, 422> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemStackRequestActionType>, 8> encoded{{{9, 7}, {10, 8}, {12, 9}, {13, 10}, {14, 11}, {15, 12}, {19, 13}, {20, 14}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemStackRequestActionType>, 8> decoded{{{7, 9}, {8, 10}, {9, 12}, {10, 13}, {11, 14}, {12, 15}, {13, 19}, {14, 20}}};
    static constexpr std::array<std::uint8_t, 7> absent{{7, 8, 11, 16, 17, 18, 21}};
    static constexpr std::array<std::uint8_t, 7> lossy{{15, 16, 17, 18, 19, 20, 21}};
};

template <>
struct Numbering<::bedrock::protocol::ItemStackRequestActionType, 428> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemStackRequestActionType>, 9> encoded{{{9, 7}, {10, 8}, {11, 9}, {12, 10}, {13, 11}, {14, 12}, {15, 13}, {19, 14}, {20, 15}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemStackRequestActionType>, 9> decoded{{{7, 9}, {8, 10}, {9, 11}, {10, 12}, {11, 13}, {12, 14}, {13, 15}, {14, 19}, {15, 20}}};
    static constexpr std::array<std::uint8_t, 6> absent{{7, 8, 16, 17, 18, 21}};
    static constexpr std::array<std::uint8_t, 6> lossy{{16, 17, 18, 19, 20, 21}};
};

template <>
struct Numbering<::bedrock::protocol::ItemStackRequestActionType, 471> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemStackRequestActionType>, 11> encoded{{{9, 7}, {10, 8}, {11, 9}, {12, 10}, {13, 11}, {14, 12}, {15, 13}, {16, 14}, {17, 15}, {19, 16}, {20, 17}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemStackRequestActionType>, 11> decoded{{{7, 9}, {8, 10}, {9, 11}, {10, 12}, {11, 13}, {12, 14}, {13, 15}, {14, 16}, {15, 17}, {16, 19}, {17, 20}}};
    static constexpr std::array<std::uint8_t, 4> absent{{7, 8, 18, 21}};
    static constexpr std::array<std::uint8_t, 4> lossy{{18, 19, 20, 21}};
};

template <>
struct Numbering<::bedrock::protocol::ItemStackRequestActionType, 486> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemStackRequestActionType>, 2> encoded{{{19, 18}, {20, 19}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemStackRequestActionType>, 2> decoded{{{18, 19}, {19, 20}}};
    static constexpr std::array<std::uint8_t, 2> absent{{18, 21}};
    static constexpr std::array<std::uint8_t, 2> lossy{{20, 21}};
};

template <>
struct Numbering<::bedrock::protocol::ItemStackRequestActionType, 776> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemStackRequestActionType>, 3> encoded{{{19, 18}, {20, 19}, {21, 20}}};
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemStackRequestActionType>, 3> decoded{{{18, 19}, {19, 20}, {20, 21}}};
    static constexpr std::array<std::uint8_t, 1> absent{{18}};
    static constexpr std::array<std::uint8_t, 1> lossy{{21}};
};

template <>
struct Numbering<::bedrock::protocol::ItemStackRequestActionType, 2225> {
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemStackRequestActionType>, 0> encoded{};
    static constexpr std::array<NumberPair<::bedrock::protocol::ItemStackRequestActionType>, 0> decoded{};
    static constexpr std::array<std::uint8_t, 1> absent{{21}};
    static constexpr std::array<std::uint8_t, 1> lossy{{21}};
};

template <int V> requires (V >= 407 && V < 422)
struct numbering_of<::bedrock::protocol::ItemStackRequestActionType, V> : Numbering<::bedrock::protocol::ItemStackRequestActionType, 407> {};

template <int V> requires (V >= 422 && V < 428)
struct numbering_of<::bedrock::protocol::ItemStackRequestActionType, V> : Numbering<::bedrock::protocol::ItemStackRequestActionType, 422> {};

template <int V> requires (V >= 428 && V < 471)
struct numbering_of<::bedrock::protocol::ItemStackRequestActionType, V> : Numbering<::bedrock::protocol::ItemStackRequestActionType, 428> {};

template <int V> requires (V >= 471 && V < 486)
struct numbering_of<::bedrock::protocol::ItemStackRequestActionType, V> : Numbering<::bedrock::protocol::ItemStackRequestActionType, 471> {};

template <int V> requires (V >= 486 && V < 776)
struct numbering_of<::bedrock::protocol::ItemStackRequestActionType, V> : Numbering<::bedrock::protocol::ItemStackRequestActionType, 486> {};

template <int V> requires (V >= 776 && V < 786)
struct numbering_of<::bedrock::protocol::ItemStackRequestActionType, V> : Numbering<::bedrock::protocol::ItemStackRequestActionType, 776> {};

template <int V> requires (V >= 786 && V < 2225)
struct numbering_of<::bedrock::protocol::ItemStackRequestActionType, V> : Numbering<::bedrock::protocol::ItemStackRequestActionType, 486> {};

template <int V> requires (V >= 2225 && V <= 2259)
struct numbering_of<::bedrock::protocol::ItemStackRequestActionType, V> : Numbering<::bedrock::protocol::ItemStackRequestActionType, 2225> {};

}  // namespace detail

}  // namespace bedrock::protocol
