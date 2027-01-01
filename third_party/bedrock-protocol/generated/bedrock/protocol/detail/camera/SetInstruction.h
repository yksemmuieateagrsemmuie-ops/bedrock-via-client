#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/SetInstruction/EaseOption.h>
#include <bedrock/protocol/detail/camera/SetInstruction/EntityOffsetOption.h>
#include <bedrock/protocol/detail/camera/SetInstruction/FacingOption.h>
#include <bedrock/protocol/detail/camera/SetInstruction/PosOption.h>
#include <bedrock/protocol/detail/camera/SetInstruction/RotOption.h>
#include <bedrock/protocol/detail/camera/SetInstruction/ViewOffsetOption.h>

namespace bedrock::protocol {

namespace v407 {

struct SetInstruction {
    using EaseOption = ::bedrock::protocol::SetInstruction_nested::EaseOption;
    using PosOption = ::bedrock::protocol::SetInstruction_nested::PosOption;
    using RotOption = ::bedrock::protocol::SetInstruction_nested::RotOption;
    using FacingOption = ::bedrock::protocol::SetInstruction_nested::FacingOption;
    using ViewOffsetOption = ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption;
    using EntityOffsetOption = ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption;

    std::uint32_t preset_index{};
    std::optional<::bedrock::protocol::SetInstruction_nested::EaseOption> ease{};
    std::optional<::bedrock::protocol::SetInstruction_nested::PosOption> pos{};
    std::optional<::bedrock::protocol::SetInstruction_nested::RotOption> rot{};
    std::optional<::bedrock::protocol::SetInstruction_nested::FacingOption> facing{};
    std::optional<bool> default_{};

    friend bool operator==(const SetInstruction &, const SetInstruction &) = default;
};

}  // namespace v407

namespace v712 {

struct SetInstruction {
    using EaseOption = ::bedrock::protocol::SetInstruction_nested::EaseOption;
    using PosOption = ::bedrock::protocol::SetInstruction_nested::PosOption;
    using RotOption = ::bedrock::protocol::SetInstruction_nested::RotOption;
    using FacingOption = ::bedrock::protocol::SetInstruction_nested::FacingOption;
    using ViewOffsetOption = ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption;
    using EntityOffsetOption = ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption;

    std::uint32_t preset_index{};
    std::optional<::bedrock::protocol::SetInstruction_nested::EaseOption> ease{};
    std::optional<::bedrock::protocol::SetInstruction_nested::PosOption> pos{};
    std::optional<::bedrock::protocol::SetInstruction_nested::RotOption> rot{};
    std::optional<::bedrock::protocol::SetInstruction_nested::FacingOption> facing{};
    std::optional<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption> view_offset{};
    std::optional<bool> default_{};

    friend bool operator==(const SetInstruction &, const SetInstruction &) = default;
};

}  // namespace v712

namespace v748 {

struct SetInstruction {
    using EaseOption = ::bedrock::protocol::SetInstruction_nested::EaseOption;
    using PosOption = ::bedrock::protocol::SetInstruction_nested::PosOption;
    using RotOption = ::bedrock::protocol::SetInstruction_nested::RotOption;
    using FacingOption = ::bedrock::protocol::SetInstruction_nested::FacingOption;
    using ViewOffsetOption = ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption;
    using EntityOffsetOption = ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption;

    std::uint32_t preset_index{};
    std::optional<::bedrock::protocol::SetInstruction_nested::EaseOption> ease{};
    std::optional<::bedrock::protocol::SetInstruction_nested::PosOption> pos{};
    std::optional<::bedrock::protocol::SetInstruction_nested::RotOption> rot{};
    std::optional<::bedrock::protocol::SetInstruction_nested::FacingOption> facing{};
    std::optional<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption> view_offset{};
    std::optional<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption> entity_offset{};
    std::optional<bool> default_{};

    friend bool operator==(const SetInstruction &, const SetInstruction &) = default;
};

}  // namespace v748

struct SetInstruction {
    using EaseOption = ::bedrock::protocol::SetInstruction_nested::EaseOption;
    using PosOption = ::bedrock::protocol::SetInstruction_nested::PosOption;
    using RotOption = ::bedrock::protocol::SetInstruction_nested::RotOption;
    using FacingOption = ::bedrock::protocol::SetInstruction_nested::FacingOption;
    using ViewOffsetOption = ::bedrock::protocol::SetInstruction_nested::ViewOffsetOption;
    using EntityOffsetOption = ::bedrock::protocol::SetInstruction_nested::EntityOffsetOption;

    std::uint32_t preset_index{};
    std::optional<::bedrock::protocol::SetInstruction_nested::EaseOption> ease{};
    std::optional<::bedrock::protocol::SetInstruction_nested::PosOption> pos{};
    std::optional<::bedrock::protocol::SetInstruction_nested::RotOption> rot{};
    std::optional<::bedrock::protocol::SetInstruction_nested::FacingOption> facing{};
    std::optional<::bedrock::protocol::SetInstruction_nested::ViewOffsetOption> view_offset{};
    std::optional<::bedrock::protocol::SetInstruction_nested::EntityOffsetOption> entity_offset{};
    std::optional<bool> default_{};
    bool remove_ignore_starting_values_component{};

    friend bool operator==(const SetInstruction &, const SetInstruction &) = default;
};

namespace detail {

template <int V>
struct SetInstruction_;

template <int V> requires (V >= 407 && V < 712)
struct SetInstruction_<V> { using type = ::bedrock::protocol::v407::SetInstruction; };

template <int V> requires (V >= 712 && V < 748)
struct SetInstruction_<V> { using type = ::bedrock::protocol::v712::SetInstruction; };

template <int V> requires (V >= 748 && V < 818)
struct SetInstruction_<V> { using type = ::bedrock::protocol::v748::SetInstruction; };

template <int V> requires (V >= 818 && V <= 2259)
struct SetInstruction_<V> { using type = ::bedrock::protocol::SetInstruction; };

}  // namespace detail

template <int V> using SetInstruction_ = typename detail::SetInstruction_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::SetInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::SetInstruction>{"SetInstruction"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::v407::SetInstruction>{{
    "preset_index",
    "ease",
    "pos",
    "rot",
    "facing",
    "default_",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::SetInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.preset_index;
        }
        else if constexpr (I == 1) {
            return value.ease;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else if constexpr (I == 3) {
            return value.rot;
        }
        else if constexpr (I == 4) {
            return value.facing;
        }
        else {
            return value.default_;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v712::SetInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v712::SetInstruction>{"SetInstruction"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v712::SetInstruction>{{
    "preset_index",
    "ease",
    "pos",
    "rot",
    "facing",
    "view_offset",
    "default_",
}};

template <>
struct field_accessor<::bedrock::protocol::v712::SetInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.preset_index;
        }
        else if constexpr (I == 1) {
            return value.ease;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else if constexpr (I == 3) {
            return value.rot;
        }
        else if constexpr (I == 4) {
            return value.facing;
        }
        else if constexpr (I == 5) {
            return value.view_offset;
        }
        else {
            return value.default_;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v748::SetInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v748::SetInstruction>{"SetInstruction"};

template <>
inline constexpr std::array<std::string_view, 8> field_names_v<::bedrock::protocol::v748::SetInstruction>{{
    "preset_index",
    "ease",
    "pos",
    "rot",
    "facing",
    "view_offset",
    "entity_offset",
    "default_",
}};

template <>
struct field_accessor<::bedrock::protocol::v748::SetInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.preset_index;
        }
        else if constexpr (I == 1) {
            return value.ease;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else if constexpr (I == 3) {
            return value.rot;
        }
        else if constexpr (I == 4) {
            return value.facing;
        }
        else if constexpr (I == 5) {
            return value.view_offset;
        }
        else if constexpr (I == 6) {
            return value.entity_offset;
        }
        else {
            return value.default_;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SetInstruction> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SetInstruction>{"SetInstruction"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::SetInstruction>{{
    "preset_index",
    "ease",
    "pos",
    "rot",
    "facing",
    "view_offset",
    "entity_offset",
    "default_",
    "remove_ignore_starting_values_component",
}};

template <>
struct field_accessor<::bedrock::protocol::SetInstruction> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.preset_index;
        }
        else if constexpr (I == 1) {
            return value.ease;
        }
        else if constexpr (I == 2) {
            return value.pos;
        }
        else if constexpr (I == 3) {
            return value.rot;
        }
        else if constexpr (I == 4) {
            return value.facing;
        }
        else if constexpr (I == 5) {
            return value.view_offset;
        }
        else if constexpr (I == 6) {
            return value.entity_offset;
        }
        else if constexpr (I == 7) {
            return value.default_;
        }
        else {
            return value.remove_ignore_starting_values_component;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::SetInstruction, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SetInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SetInstruction, Errc>;
};

template <int V> requires (V >= 407 && V < 712)
struct Serializer<::bedrock::protocol::v407::SetInstruction, V> : Serializer<::bedrock::protocol::v407::SetInstruction, 407> {};

template <>
struct Serializer<::bedrock::protocol::v712::SetInstruction, 712> {
    static constexpr int since = 712;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v712::SetInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v712::SetInstruction, Errc>;
};

template <int V> requires (V >= 712 && V < 748)
struct Serializer<::bedrock::protocol::v712::SetInstruction, V> : Serializer<::bedrock::protocol::v712::SetInstruction, 712> {};

template <>
struct Serializer<::bedrock::protocol::v748::SetInstruction, 748> {
    static constexpr int since = 748;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v748::SetInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v748::SetInstruction, Errc>;
};

template <int V> requires (V >= 748 && V < 818)
struct Serializer<::bedrock::protocol::v748::SetInstruction, V> : Serializer<::bedrock::protocol::v748::SetInstruction, 748> {};

template <>
struct Serializer<::bedrock::protocol::SetInstruction, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SetInstruction &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SetInstruction, Errc>;
};

template <int V> requires (V >= 818 && V <= 2259)
struct Serializer<::bedrock::protocol::SetInstruction, V> : Serializer<::bedrock::protocol::SetInstruction, 818> {};

}  // namespace bedrock::protocol
