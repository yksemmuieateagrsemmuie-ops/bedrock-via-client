#pragma once
// IWYU pragma: private, include <bedrock/protocol/crafting.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/crafting/ContainerMixDataEntry.h>
#include <bedrock/protocol/detail/crafting/CraftingDataEntry.h>
#include <bedrock/protocol/detail/crafting/MaterialReducerDataEntry.h>
#include <bedrock/protocol/detail/crafting/MultiRecipePayload.h>
#include <bedrock/protocol/detail/crafting/PotionMixDataEntry.h>
#include <bedrock/protocol/detail/crafting/ShapedRecipePayload.h>
#include <bedrock/protocol/detail/crafting/ShapelessRecipePayload.h>
#include <bedrock/protocol/detail/crafting/SmithingTransformRecipePayload.h>
#include <bedrock/protocol/detail/crafting/SmithingTrimRecipePayload.h>

namespace bedrock::protocol {

namespace v407 {

struct CraftingDataPacket {
    static constexpr int Id = 52;
    std::vector<::bedrock::protocol::v407::CraftingDataEntry> crafting_entries{};
    std::vector<::bedrock::protocol::PotionMixDataEntry> potion_mix_entries{};
    std::vector<::bedrock::protocol::ContainerMixDataEntry> container_mix_entries{};
    bool clear_recipes{};

    friend bool operator==(const CraftingDataPacket &, const CraftingDataPacket &) = default;
};

}  // namespace v407

namespace v431 {

struct CraftingDataPacket {
    static constexpr int Id = 52;
    std::vector<::bedrock::protocol::v431::CraftingDataEntry> crafting_entries{};
    std::vector<::bedrock::protocol::PotionMixDataEntry> potion_mix_entries{};
    std::vector<::bedrock::protocol::ContainerMixDataEntry> container_mix_entries{};
    bool clear_recipes{};

    friend bool operator==(const CraftingDataPacket &, const CraftingDataPacket &) = default;
};

}  // namespace v431

namespace v465 {

struct CraftingDataPacket {
    static constexpr int Id = 52;
    std::vector<::bedrock::protocol::v431::CraftingDataEntry> crafting_entries{};
    std::vector<::bedrock::protocol::PotionMixDataEntry> potion_mix_entries{};
    std::vector<::bedrock::protocol::ContainerMixDataEntry> container_mix_entries{};
    std::vector<::bedrock::protocol::MaterialReducerDataEntry> material_reducer_entries{};
    bool clear_recipes{};

    friend bool operator==(const CraftingDataPacket &, const CraftingDataPacket &) = default;
};

}  // namespace v465

namespace v554 {

struct CraftingDataPacket {
    static constexpr int Id = 52;
    std::vector<::bedrock::protocol::v554::CraftingDataEntry> crafting_entries{};
    std::vector<::bedrock::protocol::PotionMixDataEntry> potion_mix_entries{};
    std::vector<::bedrock::protocol::ContainerMixDataEntry> container_mix_entries{};
    std::vector<::bedrock::protocol::MaterialReducerDataEntry> material_reducer_entries{};
    bool clear_recipes{};

    friend bool operator==(const CraftingDataPacket &, const CraftingDataPacket &) = default;
};

}  // namespace v554

namespace v567 {

struct CraftingDataPacket {
    static constexpr int Id = 52;
    std::vector<::bedrock::protocol::v567::CraftingDataEntry> crafting_entries{};
    std::vector<::bedrock::protocol::PotionMixDataEntry> potion_mix_entries{};
    std::vector<::bedrock::protocol::ContainerMixDataEntry> container_mix_entries{};
    std::vector<::bedrock::protocol::MaterialReducerDataEntry> material_reducer_entries{};
    bool clear_recipes{};

    friend bool operator==(const CraftingDataPacket &, const CraftingDataPacket &) = default;
};

}  // namespace v567

namespace v582 {

struct CraftingDataPacket {
    static constexpr int Id = 52;
    std::vector<::bedrock::protocol::v582::CraftingDataEntry> crafting_entries{};
    std::vector<::bedrock::protocol::PotionMixDataEntry> potion_mix_entries{};
    std::vector<::bedrock::protocol::ContainerMixDataEntry> container_mix_entries{};
    std::vector<::bedrock::protocol::MaterialReducerDataEntry> material_reducer_entries{};
    bool clear_recipes{};

    friend bool operator==(const CraftingDataPacket &, const CraftingDataPacket &) = default;
};

}  // namespace v582

namespace v671 {

struct CraftingDataPacket {
    static constexpr int Id = 52;
    std::vector<::bedrock::protocol::v671::CraftingDataEntry> crafting_entries{};
    std::vector<::bedrock::protocol::PotionMixDataEntry> potion_mix_entries{};
    std::vector<::bedrock::protocol::ContainerMixDataEntry> container_mix_entries{};
    std::vector<::bedrock::protocol::MaterialReducerDataEntry> material_reducer_entries{};
    bool clear_recipes{};

    friend bool operator==(const CraftingDataPacket &, const CraftingDataPacket &) = default;
};

}  // namespace v671

namespace v685 {

struct CraftingDataPacket {
    static constexpr int Id = 52;
    std::vector<::bedrock::protocol::v685::CraftingDataEntry> crafting_entries{};
    std::vector<::bedrock::protocol::PotionMixDataEntry> potion_mix_entries{};
    std::vector<::bedrock::protocol::ContainerMixDataEntry> container_mix_entries{};
    std::vector<::bedrock::protocol::MaterialReducerDataEntry> material_reducer_entries{};
    bool clear_recipes{};

    friend bool operator==(const CraftingDataPacket &, const CraftingDataPacket &) = default;
};

}  // namespace v685

namespace v975 {

struct CraftingDataPacket {
    static constexpr int Id = 52;
    std::vector<::bedrock::protocol::v975::CraftingDataEntry> crafting_entries{};
    std::vector<::bedrock::protocol::PotionMixDataEntry> potion_mix_entries{};
    std::vector<::bedrock::protocol::ContainerMixDataEntry> container_mix_entries{};
    std::vector<::bedrock::protocol::MaterialReducerDataEntry> material_reducer_entries{};
    bool clear_recipes{};

    friend bool operator==(const CraftingDataPacket &, const CraftingDataPacket &) = default;
};

}  // namespace v975

struct CraftingDataPacket {
    static constexpr int Id = 52;
    std::vector<::bedrock::protocol::ShapedRecipePayload> shaped_recipes{};
    std::vector<::bedrock::protocol::ShapelessRecipePayload> shapeless_recipes{};
    std::vector<::bedrock::protocol::MultiRecipePayload> multi_recipes{};
    std::vector<::bedrock::protocol::ShapelessRecipePayload> user_data_shapeless_recipes{};
    std::vector<::bedrock::protocol::ShapelessRecipePayload> shapeless_chemistry_recipes{};
    std::vector<::bedrock::protocol::ShapedRecipePayload> shaped_chemistry_recipes{};
    std::vector<::bedrock::protocol::SmithingTransformRecipePayload> smithing_transform_recipes{};
    std::vector<::bedrock::protocol::SmithingTrimRecipePayload> smithing_trim_recipes{};
    std::vector<::bedrock::protocol::PotionMixDataEntry> potion_mix_entries{};
    std::vector<::bedrock::protocol::ContainerMixDataEntry> container_mix_entries{};
    std::vector<::bedrock::protocol::MaterialReducerDataEntry> material_reducer_entries{};
    bool clear_recipes{};

    friend bool operator==(const CraftingDataPacket &, const CraftingDataPacket &) = default;
};

namespace detail {

template <int V>
struct CraftingDataPacket_;

template <int V> requires (V >= 407 && V < 431)
struct CraftingDataPacket_<V> { using type = ::bedrock::protocol::v407::CraftingDataPacket; };

template <int V> requires (V >= 431 && V < 465)
struct CraftingDataPacket_<V> { using type = ::bedrock::protocol::v431::CraftingDataPacket; };

template <int V> requires (V >= 465 && V < 554)
struct CraftingDataPacket_<V> { using type = ::bedrock::protocol::v465::CraftingDataPacket; };

template <int V> requires (V >= 554 && V < 567)
struct CraftingDataPacket_<V> { using type = ::bedrock::protocol::v554::CraftingDataPacket; };

template <int V> requires (V >= 567 && V < 582)
struct CraftingDataPacket_<V> { using type = ::bedrock::protocol::v567::CraftingDataPacket; };

template <int V> requires (V >= 582 && V < 671)
struct CraftingDataPacket_<V> { using type = ::bedrock::protocol::v582::CraftingDataPacket; };

template <int V> requires (V >= 671 && V < 685)
struct CraftingDataPacket_<V> { using type = ::bedrock::protocol::v671::CraftingDataPacket; };

template <int V> requires (V >= 685 && V < 975)
struct CraftingDataPacket_<V> { using type = ::bedrock::protocol::v685::CraftingDataPacket; };

template <int V> requires (V >= 975 && V < 2168)
struct CraftingDataPacket_<V> { using type = ::bedrock::protocol::v975::CraftingDataPacket; };

template <int V> requires (V >= 2168 && V <= 2259)
struct CraftingDataPacket_<V> { using type = ::bedrock::protocol::CraftingDataPacket; };

}  // namespace detail

template <int V> using CraftingDataPacket_ = typename detail::CraftingDataPacket_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::CraftingDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::CraftingDataPacket>{"CraftingDataPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v407::CraftingDataPacket>{{
    "crafting_entries",
    "potion_mix_entries",
    "container_mix_entries",
    "clear_recipes",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::CraftingDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.crafting_entries;
        }
        else if constexpr (I == 1) {
            return value.potion_mix_entries;
        }
        else if constexpr (I == 2) {
            return value.container_mix_entries;
        }
        else {
            return value.clear_recipes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v431::CraftingDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v431::CraftingDataPacket>{"CraftingDataPacket"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v431::CraftingDataPacket>{{
    "crafting_entries",
    "potion_mix_entries",
    "container_mix_entries",
    "clear_recipes",
}};

template <>
struct field_accessor<::bedrock::protocol::v431::CraftingDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.crafting_entries;
        }
        else if constexpr (I == 1) {
            return value.potion_mix_entries;
        }
        else if constexpr (I == 2) {
            return value.container_mix_entries;
        }
        else {
            return value.clear_recipes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v465::CraftingDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v465::CraftingDataPacket>{"CraftingDataPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v465::CraftingDataPacket>{{
    "crafting_entries",
    "potion_mix_entries",
    "container_mix_entries",
    "material_reducer_entries",
    "clear_recipes",
}};

template <>
struct field_accessor<::bedrock::protocol::v465::CraftingDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.crafting_entries;
        }
        else if constexpr (I == 1) {
            return value.potion_mix_entries;
        }
        else if constexpr (I == 2) {
            return value.container_mix_entries;
        }
        else if constexpr (I == 3) {
            return value.material_reducer_entries;
        }
        else {
            return value.clear_recipes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v554::CraftingDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v554::CraftingDataPacket>{"CraftingDataPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v554::CraftingDataPacket>{{
    "crafting_entries",
    "potion_mix_entries",
    "container_mix_entries",
    "material_reducer_entries",
    "clear_recipes",
}};

template <>
struct field_accessor<::bedrock::protocol::v554::CraftingDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.crafting_entries;
        }
        else if constexpr (I == 1) {
            return value.potion_mix_entries;
        }
        else if constexpr (I == 2) {
            return value.container_mix_entries;
        }
        else if constexpr (I == 3) {
            return value.material_reducer_entries;
        }
        else {
            return value.clear_recipes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v567::CraftingDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v567::CraftingDataPacket>{"CraftingDataPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v567::CraftingDataPacket>{{
    "crafting_entries",
    "potion_mix_entries",
    "container_mix_entries",
    "material_reducer_entries",
    "clear_recipes",
}};

template <>
struct field_accessor<::bedrock::protocol::v567::CraftingDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.crafting_entries;
        }
        else if constexpr (I == 1) {
            return value.potion_mix_entries;
        }
        else if constexpr (I == 2) {
            return value.container_mix_entries;
        }
        else if constexpr (I == 3) {
            return value.material_reducer_entries;
        }
        else {
            return value.clear_recipes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v582::CraftingDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v582::CraftingDataPacket>{"CraftingDataPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v582::CraftingDataPacket>{{
    "crafting_entries",
    "potion_mix_entries",
    "container_mix_entries",
    "material_reducer_entries",
    "clear_recipes",
}};

template <>
struct field_accessor<::bedrock::protocol::v582::CraftingDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.crafting_entries;
        }
        else if constexpr (I == 1) {
            return value.potion_mix_entries;
        }
        else if constexpr (I == 2) {
            return value.container_mix_entries;
        }
        else if constexpr (I == 3) {
            return value.material_reducer_entries;
        }
        else {
            return value.clear_recipes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v671::CraftingDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v671::CraftingDataPacket>{"CraftingDataPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v671::CraftingDataPacket>{{
    "crafting_entries",
    "potion_mix_entries",
    "container_mix_entries",
    "material_reducer_entries",
    "clear_recipes",
}};

template <>
struct field_accessor<::bedrock::protocol::v671::CraftingDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.crafting_entries;
        }
        else if constexpr (I == 1) {
            return value.potion_mix_entries;
        }
        else if constexpr (I == 2) {
            return value.container_mix_entries;
        }
        else if constexpr (I == 3) {
            return value.material_reducer_entries;
        }
        else {
            return value.clear_recipes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v685::CraftingDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v685::CraftingDataPacket>{"CraftingDataPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v685::CraftingDataPacket>{{
    "crafting_entries",
    "potion_mix_entries",
    "container_mix_entries",
    "material_reducer_entries",
    "clear_recipes",
}};

template <>
struct field_accessor<::bedrock::protocol::v685::CraftingDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.crafting_entries;
        }
        else if constexpr (I == 1) {
            return value.potion_mix_entries;
        }
        else if constexpr (I == 2) {
            return value.container_mix_entries;
        }
        else if constexpr (I == 3) {
            return value.material_reducer_entries;
        }
        else {
            return value.clear_recipes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::CraftingDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::CraftingDataPacket>{"CraftingDataPacket"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v975::CraftingDataPacket>{{
    "crafting_entries",
    "potion_mix_entries",
    "container_mix_entries",
    "material_reducer_entries",
    "clear_recipes",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::CraftingDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.crafting_entries;
        }
        else if constexpr (I == 1) {
            return value.potion_mix_entries;
        }
        else if constexpr (I == 2) {
            return value.container_mix_entries;
        }
        else if constexpr (I == 3) {
            return value.material_reducer_entries;
        }
        else {
            return value.clear_recipes;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CraftingDataPacket> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CraftingDataPacket>{"CraftingDataPacket"};

template <>
inline constexpr std::array<std::string_view, 12> field_names_v<::bedrock::protocol::CraftingDataPacket>{{
    "shaped_recipes",
    "shapeless_recipes",
    "multi_recipes",
    "user_data_shapeless_recipes",
    "shapeless_chemistry_recipes",
    "shaped_chemistry_recipes",
    "smithing_transform_recipes",
    "smithing_trim_recipes",
    "potion_mix_entries",
    "container_mix_entries",
    "material_reducer_entries",
    "clear_recipes",
}};

template <>
struct field_accessor<::bedrock::protocol::CraftingDataPacket> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.shaped_recipes;
        }
        else if constexpr (I == 1) {
            return value.shapeless_recipes;
        }
        else if constexpr (I == 2) {
            return value.multi_recipes;
        }
        else if constexpr (I == 3) {
            return value.user_data_shapeless_recipes;
        }
        else if constexpr (I == 4) {
            return value.shapeless_chemistry_recipes;
        }
        else if constexpr (I == 5) {
            return value.shaped_chemistry_recipes;
        }
        else if constexpr (I == 6) {
            return value.smithing_transform_recipes;
        }
        else if constexpr (I == 7) {
            return value.smithing_trim_recipes;
        }
        else if constexpr (I == 8) {
            return value.potion_mix_entries;
        }
        else if constexpr (I == 9) {
            return value.container_mix_entries;
        }
        else if constexpr (I == 10) {
            return value.material_reducer_entries;
        }
        else {
            return value.clear_recipes;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::CraftingDataPacket, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CraftingDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CraftingDataPacket, Errc>;
};

template <int V> requires (V >= 407 && V < 419)
struct Serializer<::bedrock::protocol::v407::CraftingDataPacket, V> : Serializer<::bedrock::protocol::v407::CraftingDataPacket, 407> {};

template <>
struct Serializer<::bedrock::protocol::v407::CraftingDataPacket, 419> {
    static constexpr int since = 419;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CraftingDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CraftingDataPacket, Errc>;
};

template <int V> requires (V >= 419 && V < 431)
struct Serializer<::bedrock::protocol::v407::CraftingDataPacket, V> : Serializer<::bedrock::protocol::v407::CraftingDataPacket, 419> {};

template <>
struct Serializer<::bedrock::protocol::v431::CraftingDataPacket, 431> {
    static constexpr int since = 431;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::CraftingDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::CraftingDataPacket, Errc>;
};

template <int V> requires (V >= 431 && V < 465)
struct Serializer<::bedrock::protocol::v431::CraftingDataPacket, V> : Serializer<::bedrock::protocol::v431::CraftingDataPacket, 431> {};

template <>
struct Serializer<::bedrock::protocol::v465::CraftingDataPacket, 465> {
    static constexpr int since = 465;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::CraftingDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::CraftingDataPacket, Errc>;
};

template <int V> requires (V >= 465 && V < 554)
struct Serializer<::bedrock::protocol::v465::CraftingDataPacket, V> : Serializer<::bedrock::protocol::v465::CraftingDataPacket, 465> {};

template <>
struct Serializer<::bedrock::protocol::v554::CraftingDataPacket, 554> {
    static constexpr int since = 554;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::CraftingDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::CraftingDataPacket, Errc>;
};

template <int V> requires (V >= 554 && V < 567)
struct Serializer<::bedrock::protocol::v554::CraftingDataPacket, V> : Serializer<::bedrock::protocol::v554::CraftingDataPacket, 554> {};

template <>
struct Serializer<::bedrock::protocol::v567::CraftingDataPacket, 567> {
    static constexpr int since = 567;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::CraftingDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::CraftingDataPacket, Errc>;
};

template <int V> requires (V >= 567 && V < 575)
struct Serializer<::bedrock::protocol::v567::CraftingDataPacket, V> : Serializer<::bedrock::protocol::v567::CraftingDataPacket, 567> {};

template <>
struct Serializer<::bedrock::protocol::v567::CraftingDataPacket, 575> {
    static constexpr int since = 575;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::CraftingDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::CraftingDataPacket, Errc>;
};

template <int V> requires (V >= 575 && V < 582)
struct Serializer<::bedrock::protocol::v567::CraftingDataPacket, V> : Serializer<::bedrock::protocol::v567::CraftingDataPacket, 575> {};

template <>
struct Serializer<::bedrock::protocol::v582::CraftingDataPacket, 582> {
    static constexpr int since = 582;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::CraftingDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::CraftingDataPacket, Errc>;
};

template <int V> requires (V >= 582 && V < 671)
struct Serializer<::bedrock::protocol::v582::CraftingDataPacket, V> : Serializer<::bedrock::protocol::v582::CraftingDataPacket, 582> {};

template <>
struct Serializer<::bedrock::protocol::v671::CraftingDataPacket, 671> {
    static constexpr int since = 671;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::CraftingDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::CraftingDataPacket, Errc>;
};

template <int V> requires (V >= 671 && V < 685)
struct Serializer<::bedrock::protocol::v671::CraftingDataPacket, V> : Serializer<::bedrock::protocol::v671::CraftingDataPacket, 671> {};

template <>
struct Serializer<::bedrock::protocol::v685::CraftingDataPacket, 685> {
    static constexpr int since = 685;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::CraftingDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::CraftingDataPacket, Errc>;
};

template <int V> requires (V >= 685 && V < 748)
struct Serializer<::bedrock::protocol::v685::CraftingDataPacket, V> : Serializer<::bedrock::protocol::v685::CraftingDataPacket, 685> {};

template <>
struct Serializer<::bedrock::protocol::v685::CraftingDataPacket, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::CraftingDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::CraftingDataPacket, Errc>;
};

template <int V> requires (V >= 748 && V < 975)
struct Serializer<::bedrock::protocol::v685::CraftingDataPacket, V> : Serializer<::bedrock::protocol::v685::CraftingDataPacket, 748> {};

template <>
struct Serializer<::bedrock::protocol::v975::CraftingDataPacket, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::CraftingDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::CraftingDataPacket, Errc>;
};

template <int V> requires (V >= 975 && V < 2168)
struct Serializer<::bedrock::protocol::v975::CraftingDataPacket, V> : Serializer<::bedrock::protocol::v975::CraftingDataPacket, 975> {};

template <>
struct Serializer<::bedrock::protocol::CraftingDataPacket, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CraftingDataPacket &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CraftingDataPacket, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::CraftingDataPacket, V> : Serializer<::bedrock::protocol::CraftingDataPacket, 2168> {};

}  // namespace bedrock::protocol
