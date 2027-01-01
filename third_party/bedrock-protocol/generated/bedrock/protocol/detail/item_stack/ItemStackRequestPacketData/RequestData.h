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
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/BeaconPaymentActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/ConsumeActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftCreativeActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftDiscPressActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftLoomActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftNonImplementedActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftRecipeActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftRecipeAutoActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftRecipeOptionalActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftRepairAndDisenchantActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CraftResultsActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/CreateActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/DestroyActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/DropActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/LabTableCombineActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/MineBlockActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/PlaceActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/SwapActionData.h>
#include <bedrock/protocol/detail/item_stack/ItemStackRequestCereal/TakeActionData.h>
#include <bedrock/protocol/detail/telemetry/TextProcessingEventOrigin.h>

namespace bedrock::protocol {

namespace v2168 {

namespace ItemStackRequestPacketData_nested {

struct RequestData {
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<std::variant<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData>> actions{};
    std::vector<std::string> strings_to_filter{};
    ::bedrock::protocol::TextProcessingEventOrigin strings_to_filter_origin{};

    friend bool operator==(const RequestData &, const RequestData &) = default;
};

}  // namespace ItemStackRequestPacketData_nested

}  // namespace v2168

namespace ItemStackRequestPacketData_nested {

struct RequestData {
    ::bedrock::protocol::ItemStackRequestId client_request_id{};
    std::vector<std::variant<::bedrock::protocol::ItemStackRequestCereal_nested::TakeActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::PlaceActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::SwapActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::DropActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::DestroyActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::ConsumeActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CreateActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::LabTableCombineActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::BeaconPaymentActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::MineBlockActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeAutoActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftCreativeActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRecipeOptionalActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftRepairAndDisenchantActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftLoomActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftDiscPressActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftNonImplementedActionData, ::bedrock::protocol::ItemStackRequestCereal_nested::CraftResultsActionData>> actions{};
    std::vector<std::string> strings_to_filter{};
    ::bedrock::protocol::TextProcessingEventOrigin strings_to_filter_origin{};

    friend bool operator==(const RequestData &, const RequestData &) = default;
};

}  // namespace ItemStackRequestPacketData_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData>{"ItemStackRequestPacketData::RequestData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData>{{
    "client_request_id",
    "actions",
    "strings_to_filter",
    "strings_to_filter_origin",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData> {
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
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData>{"ItemStackRequestPacketData::RequestData"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData>{{
    "client_request_id",
    "actions",
    "strings_to_filter",
    "strings_to_filter_origin",
}};

template <>
struct field_accessor<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData> {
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
struct Serializer<::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData, Errc>;
};

template <int V> requires (V >= 2168 && V < 2225)
struct Serializer<::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData, V> : Serializer<::bedrock::protocol::v2168::ItemStackRequestPacketData_nested::RequestData, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, 2225> {
    static constexpr int since = 2225;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, Errc>;
};

template <int V> requires (V >= 2225 && V < 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, V> : Serializer<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, 2225> {};

template <>
struct Serializer<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, V> : Serializer<::bedrock::protocol::ItemStackRequestPacketData_nested::RequestData, 2259> {};

}  // namespace bedrock::protocol
