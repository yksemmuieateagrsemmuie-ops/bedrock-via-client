#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/CameraAimAssistCategoryPriorities.h>

namespace bedrock::protocol {

namespace v766 {

struct CameraAimAssistCategoryDefinition {
    std::string name{};
    ::bedrock::protocol::v766::CameraAimAssistCategoryPriorities priorities{};

    friend bool operator==(const CameraAimAssistCategoryDefinition &, const CameraAimAssistCategoryDefinition &) = default;
};

}  // namespace v766

namespace v898 {

struct CameraAimAssistCategoryDefinition {
    std::string name{};
    ::bedrock::protocol::v898::CameraAimAssistCategoryPriorities priorities{};

    friend bool operator==(const CameraAimAssistCategoryDefinition &, const CameraAimAssistCategoryDefinition &) = default;
};

}  // namespace v898

struct CameraAimAssistCategoryDefinition {
    std::string name{};
    ::bedrock::protocol::CameraAimAssistCategoryPriorities priorities{};

    friend bool operator==(const CameraAimAssistCategoryDefinition &, const CameraAimAssistCategoryDefinition &) = default;
};

namespace detail {

template <int V>
struct CameraAimAssistCategoryDefinition_;

template <int V> requires (V >= 766 && V < 898)
struct CameraAimAssistCategoryDefinition_<V> { using type = ::bedrock::protocol::v766::CameraAimAssistCategoryDefinition; };

template <int V> requires (V >= 898 && V < 924)
struct CameraAimAssistCategoryDefinition_<V> { using type = ::bedrock::protocol::v898::CameraAimAssistCategoryDefinition; };

template <int V> requires (V >= 924 && V <= 2259)
struct CameraAimAssistCategoryDefinition_<V> { using type = ::bedrock::protocol::CameraAimAssistCategoryDefinition; };

}  // namespace detail

template <int V> using CameraAimAssistCategoryDefinition_ = typename detail::CameraAimAssistCategoryDefinition_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition>{"CameraAimAssistCategoryDefinition"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition>{{
    "name",
    "priorities",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else {
            return value.priorities;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::CameraAimAssistCategoryDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::CameraAimAssistCategoryDefinition>{"CameraAimAssistCategoryDefinition"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v898::CameraAimAssistCategoryDefinition>{{
    "name",
    "priorities",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::CameraAimAssistCategoryDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else {
            return value.priorities;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::CameraAimAssistCategoryDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::CameraAimAssistCategoryDefinition>{"CameraAimAssistCategoryDefinition"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::CameraAimAssistCategoryDefinition>{{
    "name",
    "priorities",
}};

template <>
struct field_accessor<::bedrock::protocol::CameraAimAssistCategoryDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else {
            return value.priorities;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraAimAssistCategoryDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition, Errc>;
};

template <int V> requires (V >= 766 && V < 898)
struct Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition, V> : Serializer<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition, 766> {};

template <>
struct Serializer<::bedrock::protocol::v898::CameraAimAssistCategoryDefinition, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::CameraAimAssistCategoryDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::CameraAimAssistCategoryDefinition, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::v898::CameraAimAssistCategoryDefinition, V> : Serializer<::bedrock::protocol::v898::CameraAimAssistCategoryDefinition, 898> {};

template <>
struct Serializer<::bedrock::protocol::CameraAimAssistCategoryDefinition, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::CameraAimAssistCategoryDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CameraAimAssistCategoryDefinition, Errc>;
};

template <int V> requires (V >= 924 && V <= 2259)
struct Serializer<::bedrock::protocol::CameraAimAssistCategoryDefinition, V> : Serializer<::bedrock::protocol::CameraAimAssistCategoryDefinition, 924> {};

}  // namespace bedrock::protocol
