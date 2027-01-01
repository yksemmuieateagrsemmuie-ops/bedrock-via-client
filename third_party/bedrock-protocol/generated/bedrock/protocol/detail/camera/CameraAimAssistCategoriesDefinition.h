#pragma once
// IWYU pragma: private, include <bedrock/protocol/camera.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/camera/CameraAimAssistCategoryDefinition.h>

namespace bedrock::protocol {

namespace v766 {

struct CameraAimAssistCategoriesDefinition {
    std::string identifier{};
    std::vector<::bedrock::protocol::v766::CameraAimAssistCategoryDefinition> categories{};

    friend bool operator==(const CameraAimAssistCategoriesDefinition &, const CameraAimAssistCategoriesDefinition &) = default;
};

}  // namespace v766

namespace detail {

template <int V>
struct CameraAimAssistCategoriesDefinition_;

template <int V> requires (V >= 766 && V < 776)
struct CameraAimAssistCategoriesDefinition_<V> { using type = ::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition; };

}  // namespace detail

template <int V> using CameraAimAssistCategoriesDefinition_ = typename detail::CameraAimAssistCategoriesDefinition_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition>{"CameraAimAssistCategoriesDefinition"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition>{{
    "identifier",
    "categories",
}};

template <>
struct field_accessor<::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.identifier;
        }
        else {
            return value.categories;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition, 766> {
    static constexpr int since = 766;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition, Errc>;
};

template <int V> requires (V >= 766 && V < 776)
struct Serializer<::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition, V> : Serializer<::bedrock::protocol::v766::CameraAimAssistCategoriesDefinition, 766> {};

}  // namespace bedrock::protocol
