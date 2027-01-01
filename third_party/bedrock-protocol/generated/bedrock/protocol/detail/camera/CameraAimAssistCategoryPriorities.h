#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <map>
#include <optional>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v766 {

struct CameraAimAssistCategoryPriorities {
    std::map<std::string, std::int32_t> entities{};
    std::map<std::string, std::int32_t> blocks{};
    std::optional<std::int32_t> entity_default{};
    std::optional<std::int32_t> block_default{};

    friend bool operator==(const CameraAimAssistCategoryPriorities &, const CameraAimAssistCategoryPriorities &) = default;
};

}  // namespace v766

namespace v898 {

struct CameraAimAssistCategoryPriorities {
    std::map<std::string, std::int32_t> entities{};
    std::map<std::string, std::int32_t> blocks{};
    std::map<std::string, std::int32_t> block_tags{};
    std::optional<std::int32_t> entity_default{};
    std::optional<std::int32_t> block_default{};

    friend bool operator==(const CameraAimAssistCategoryPriorities &, const CameraAimAssistCategoryPriorities &) = default;
};

}  // namespace v898

struct CameraAimAssistCategoryPriorities {
    std::map<std::string, std::int32_t> entities{};
    std::map<std::string, std::int32_t> blocks{};
    std::map<std::string, std::int32_t> block_tags{};
    std::map<std::string, std::int32_t> entity_type_families{};
    std::optional<std::int32_t> entity_default{};
    std::optional<std::int32_t> block_default{};

    friend bool operator==(const CameraAimAssistCategoryPriorities &, const CameraAimAssistCategoryPriorities &) = default;
};

namespace detail {

template <int V>
struct CameraAimAssistCategoryPriorities_;

template <int V> requires (V >= 766 && V < 898)
struct CameraAimAssistCategoryPriorities_<V> { using type = ::bedrock::protocol::v766::CameraAimAssistCategoryPriorities; };

template <int V> requires (V >= 898 && V < 924)
struct CameraAimAssistCategoryPriorities_<V> { using type = ::bedrock::protocol::v898::CameraAimAssistCategoryPriorities; };

template <int V> requires (V >= 924 && V <= 2259)
struct CameraAimAssistCategoryPriorities_<V> { using type = ::bedrock::protocol::CameraAimAssistCategoryPriorities; };

}  // namespace detail

template <int V> using CameraAimAssistCategoryPriorities_ = typename detail::CameraAimAssistCategoryPriorities_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::CameraAimAssistCategoryPriorities> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::CameraAimAssistCategoryPriorities>{"CameraAimAssistCategoryPriorities"};

template <>
inline constexpr std::array<std::string_view, 4> field_names_v<::bedrock::protocol::v766::CameraAimAssistCategoryPriorities>{{
    "entities",
    "blocks",
    "entity_default",
    "block_default",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::CameraAimAssistCategoryPriorities> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entities;
        }
        else if constexpr (I == 1) {
            return value.blocks;
        }
        else if constexpr (I == 2) {
            return value.entity_default;
        }
        else {
            return value.block_default;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::CameraAimAssistCategoryPriorities> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::CameraAimAssistCategoryPriorities>{"CameraAimAssistCategoryPriorities"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::v898::CameraAimAssistCategoryPriorities>{{
    "entities",
    "blocks",
    "block_tags",
    "entity_default",
    "block_default",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::CameraAimAssistCategoryPriorities> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entities;
        }
        else if constexpr (I == 1) {
            return value.blocks;
        }
        else if constexpr (I == 2) {
            return value.block_tags;
        }
        else if constexpr (I == 3) {
            return value.entity_default;
        }
        else {
            return value.block_default;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraAimAssistCategoryPriorities> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraAimAssistCategoryPriorities>{"CameraAimAssistCategoryPriorities"};

template <>
inline constexpr std::array<std::string_view, 6> field_names_v<::bedrock::protocol::CameraAimAssistCategoryPriorities>{{
    "entities",
    "blocks",
    "block_tags",
    "entity_type_families",
    "entity_default",
    "block_default",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraAimAssistCategoryPriorities> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.entities;
        }
        else if constexpr (I == 1) {
            return value.blocks;
        }
        else if constexpr (I == 2) {
            return value.block_tags;
        }
        else if constexpr (I == 3) {
            return value.entity_type_families;
        }
        else if constexpr (I == 4) {
            return value.entity_default;
        }
        else {
            return value.block_default;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryPriorities, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraAimAssistCategoryPriorities &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraAimAssistCategoryPriorities, Errc>;
};

template <int V> requires (V >= 766 && V < 898)
struct Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryPriorities, V> : Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryPriorities, 766> {};

template <>
struct Serializer<::bedrock::protocol::v898::CameraAimAssistCategoryPriorities, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::CameraAimAssistCategoryPriorities &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::CameraAimAssistCategoryPriorities, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::v898::CameraAimAssistCategoryPriorities, V> : Serializer<::bedrock::protocol::v898::CameraAimAssistCategoryPriorities, 898> {};

template <>
struct Serializer<::bedrock::protocol::CameraAimAssistCategoryPriorities, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistCategoryPriorities &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistCategoryPriorities, Errc>;
};

template <int V> requires (V >= 924 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraAimAssistCategoryPriorities, V> : Serializer<::bedrock::protocol::CameraAimAssistCategoryPriorities, 924> {};

}  // namespace bedrock::protocol
