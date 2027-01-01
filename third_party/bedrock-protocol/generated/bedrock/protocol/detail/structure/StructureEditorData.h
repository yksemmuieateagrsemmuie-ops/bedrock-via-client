#pragma once
// IWYU pragma: private, include <bedrock/protocol/structure.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/block/StructureBlockType.h>
#include <bedrock/protocol/detail/structure/StructureRedstoneSaveMode.h>
#include <bedrock/protocol/detail/structure/StructureSettings.h>
#include <bedrock/protocol/detail/text/RedactableString.h>

namespace bedrock::protocol {

namespace v407 {

struct StructureEditorData {
    std::string structure_name{};
    std::string data_field{};
    bool include_players{};
    bool show_bounding_box{};
    ::bedrock::protocol::StructureBlockType type{};
    ::bedrock::protocol::v407::StructureSettings settings{};
    ::bedrock::protocol::StructureRedstoneSaveMode redstone_save_mode{};

    friend bool operator==(const StructureEditorData &, const StructureEditorData &) = default;
};

}  // namespace v407

namespace v440 {

struct StructureEditorData {
    std::string structure_name{};
    std::string data_field{};
    bool include_players{};
    bool show_bounding_box{};
    ::bedrock::protocol::StructureBlockType type{};
    ::bedrock::protocol::v440::StructureSettings settings{};
    ::bedrock::protocol::StructureRedstoneSaveMode redstone_save_mode{};

    friend bool operator==(const StructureEditorData &, const StructureEditorData &) = default;
};

}  // namespace v440

namespace v503 {

struct StructureEditorData {
    std::string structure_name{};
    std::string data_field{};
    bool include_players{};
    bool show_bounding_box{};
    ::bedrock::protocol::StructureBlockType type{};
    ::bedrock::protocol::v503::StructureSettings settings{};
    ::bedrock::protocol::StructureRedstoneSaveMode redstone_save_mode{};

    friend bool operator==(const StructureEditorData &, const StructureEditorData &) = default;
};

}  // namespace v503

namespace v776 {

struct StructureEditorData {
    ::bedrock::protocol::v766::RedactableString structure_name{};
    std::string data_field{};
    bool include_players{};
    bool show_bounding_box{};
    ::bedrock::protocol::StructureBlockType type{};
    ::bedrock::protocol::v503::StructureSettings settings{};
    ::bedrock::protocol::StructureRedstoneSaveMode redstone_save_mode{};

    friend bool operator==(const StructureEditorData &, const StructureEditorData &) = default;
};

}  // namespace v776

namespace v944 {

struct StructureEditorData {
    ::bedrock::protocol::v766::RedactableString structure_name{};
    std::string data_field{};
    bool include_players{};
    bool show_bounding_box{};
    ::bedrock::protocol::StructureBlockType type{};
    ::bedrock::protocol::StructureSettings settings{};
    ::bedrock::protocol::StructureRedstoneSaveMode redstone_save_mode{};

    friend bool operator==(const StructureEditorData &, const StructureEditorData &) = default;
};

}  // namespace v944

struct StructureEditorData {
    ::bedrock::protocol::RedactableString structure_name{};
    std::string data_field{};
    bool include_players{};
    bool show_bounding_box{};
    ::bedrock::protocol::StructureBlockType type{};
    ::bedrock::protocol::StructureSettings settings{};
    ::bedrock::protocol::StructureRedstoneSaveMode redstone_save_mode{};

    friend bool operator==(const StructureEditorData &, const StructureEditorData &) = default;
};

namespace detail {

template <int V>
struct StructureEditorData_;

template <int V> requires (V >= 407 && V < 440)
struct StructureEditorData_<V> { using type = ::bedrock::protocol::v407::StructureEditorData; };

template <int V> requires (V >= 440 && V < 503)
struct StructureEditorData_<V> { using type = ::bedrock::protocol::v440::StructureEditorData; };

template <int V> requires (V >= 503 && V < 776)
struct StructureEditorData_<V> { using type = ::bedrock::protocol::v503::StructureEditorData; };

template <int V> requires (V >= 776 && V < 944)
struct StructureEditorData_<V> { using type = ::bedrock::protocol::v776::StructureEditorData; };

template <int V> requires (V >= 944 && V < 2168)
struct StructureEditorData_<V> { using type = ::bedrock::protocol::v944::StructureEditorData; };

template <int V> requires (V >= 2168 && V <= 2259)
struct StructureEditorData_<V> { using type = ::bedrock::protocol::StructureEditorData; };

}  // namespace detail

template <int V> using StructureEditorData_ = typename detail::StructureEditorData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v407::StructureEditorData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v407::StructureEditorData>{"StructureEditorData"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v407::StructureEditorData>{{
    "structure_name",
    "data_field",
    "include_players",
    "show_bounding_box",
    "type",
    "settings",
    "redstone_save_mode",
}};

template <>
struct field_accessor<::bedrock::protocol::v407::StructureEditorData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.structure_name;
        }
        else if constexpr (I == 1) {
            return value.data_field;
        }
        else if constexpr (I == 2) {
            return value.include_players;
        }
        else if constexpr (I == 3) {
            return value.show_bounding_box;
        }
        else if constexpr (I == 4) {
            return value.type;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else {
            return value.redstone_save_mode;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v440::StructureEditorData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v440::StructureEditorData>{"StructureEditorData"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v440::StructureEditorData>{{
    "structure_name",
    "data_field",
    "include_players",
    "show_bounding_box",
    "type",
    "settings",
    "redstone_save_mode",
}};

template <>
struct field_accessor<::bedrock::protocol::v440::StructureEditorData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.structure_name;
        }
        else if constexpr (I == 1) {
            return value.data_field;
        }
        else if constexpr (I == 2) {
            return value.include_players;
        }
        else if constexpr (I == 3) {
            return value.show_bounding_box;
        }
        else if constexpr (I == 4) {
            return value.type;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else {
            return value.redstone_save_mode;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v503::StructureEditorData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v503::StructureEditorData>{"StructureEditorData"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v503::StructureEditorData>{{
    "structure_name",
    "data_field",
    "include_players",
    "show_bounding_box",
    "type",
    "settings",
    "redstone_save_mode",
}};

template <>
struct field_accessor<::bedrock::protocol::v503::StructureEditorData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.structure_name;
        }
        else if constexpr (I == 1) {
            return value.data_field;
        }
        else if constexpr (I == 2) {
            return value.include_players;
        }
        else if constexpr (I == 3) {
            return value.show_bounding_box;
        }
        else if constexpr (I == 4) {
            return value.type;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else {
            return value.redstone_save_mode;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::StructureEditorData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::StructureEditorData>{"StructureEditorData"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v776::StructureEditorData>{{
    "structure_name",
    "data_field",
    "include_players",
    "show_bounding_box",
    "type",
    "settings",
    "redstone_save_mode",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::StructureEditorData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.structure_name;
        }
        else if constexpr (I == 1) {
            return value.data_field;
        }
        else if constexpr (I == 2) {
            return value.include_players;
        }
        else if constexpr (I == 3) {
            return value.show_bounding_box;
        }
        else if constexpr (I == 4) {
            return value.type;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else {
            return value.redstone_save_mode;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v944::StructureEditorData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v944::StructureEditorData>{"StructureEditorData"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::v944::StructureEditorData>{{
    "structure_name",
    "data_field",
    "include_players",
    "show_bounding_box",
    "type",
    "settings",
    "redstone_save_mode",
}};

template <>
struct field_accessor<::bedrock::protocol::v944::StructureEditorData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.structure_name;
        }
        else if constexpr (I == 1) {
            return value.data_field;
        }
        else if constexpr (I == 2) {
            return value.include_players;
        }
        else if constexpr (I == 3) {
            return value.show_bounding_box;
        }
        else if constexpr (I == 4) {
            return value.type;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else {
            return value.redstone_save_mode;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::StructureEditorData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::StructureEditorData>{"StructureEditorData"};

template <>
inline constexpr std::array<std::string_view, 7> field_names_v<::bedrock::protocol::StructureEditorData>{{
    "structure_name",
    "data_field",
    "include_players",
    "show_bounding_box",
    "type",
    "settings",
    "redstone_save_mode",
}};

template <>
struct field_accessor<::bedrock::protocol::StructureEditorData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.structure_name;
        }
        else if constexpr (I == 1) {
            return value.data_field;
        }
        else if constexpr (I == 2) {
            return value.include_players;
        }
        else if constexpr (I == 3) {
            return value.show_bounding_box;
        }
        else if constexpr (I == 4) {
            return value.type;
        }
        else if constexpr (I == 5) {
            return value.settings;
        }
        else {
            return value.redstone_save_mode;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v407::StructureEditorData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::StructureEditorData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::StructureEditorData, Errc>;
};

template <int V> requires (V >= 407 && V < 440)
struct Serializer<::bedrock::protocol::v407::StructureEditorData, V> : Serializer<::bedrock::protocol::v407::StructureEditorData, 407> {};

template <>
struct Serializer<::bedrock::protocol::v440::StructureEditorData, 440> {
    static constexpr int since = 440;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v440::StructureEditorData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v440::StructureEditorData, Errc>;
};

template <int V> requires (V >= 440 && V < 503)
struct Serializer<::bedrock::protocol::v440::StructureEditorData, V> : Serializer<::bedrock::protocol::v440::StructureEditorData, 440> {};

template <>
struct Serializer<::bedrock::protocol::v503::StructureEditorData, 503> {
    static constexpr int since = 503;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v503::StructureEditorData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v503::StructureEditorData, Errc>;
};

template <int V> requires (V >= 503 && V < 776)
struct Serializer<::bedrock::protocol::v503::StructureEditorData, V> : Serializer<::bedrock::protocol::v503::StructureEditorData, 503> {};

template <>
struct Serializer<::bedrock::protocol::v776::StructureEditorData, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::StructureEditorData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::StructureEditorData, Errc>;
};

template <int V> requires (V >= 776 && V < 944)
struct Serializer<::bedrock::protocol::v776::StructureEditorData, V> : Serializer<::bedrock::protocol::v776::StructureEditorData, 776> {};

template <>
struct Serializer<::bedrock::protocol::v944::StructureEditorData, 944> {
    static constexpr int since = 944;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v944::StructureEditorData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v944::StructureEditorData, Errc>;
};

template <int V> requires (V >= 944 && V < 2168)
struct Serializer<::bedrock::protocol::v944::StructureEditorData, V> : Serializer<::bedrock::protocol::v944::StructureEditorData, 944> {};

template <>
struct Serializer<::bedrock::protocol::StructureEditorData, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::StructureEditorData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StructureEditorData, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::StructureEditorData, V> : Serializer<::bedrock::protocol::StructureEditorData, 2168> {};

}  // namespace bedrock::protocol
