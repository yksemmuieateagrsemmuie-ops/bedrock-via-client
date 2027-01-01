#pragma once
// IWYU pragma: private, include <bedrock/protocol/attribute.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/attribute/StringAttributeOperation.h>

namespace bedrock::protocol {

struct StringAttributeData {
    std::string value{};
    ::bedrock::protocol::StringAttributeOperation operation{};

    friend bool operator==(const StringAttributeData &, const StringAttributeData &) = default;
};

namespace detail {

template <int V>
struct StringAttributeData_;

template <int V> requires (V == 2259)
struct StringAttributeData_<V> { using type = ::bedrock::protocol::StringAttributeData; };

}  // namespace detail

template <int V> using StringAttributeData_ = typename detail::StringAttributeData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::StringAttributeData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::StringAttributeData>{"StringAttributeData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::StringAttributeData>{{
    "value",
    "operation",
}};

template <>
struct field_accessor<::bedrock::protocol::StringAttributeData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.value;
        }
        else {
            return value.operation;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::StringAttributeData, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::StringAttributeData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::StringAttributeData, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::StringAttributeData, V> : Serializer<::bedrock::protocol::StringAttributeData, 2259> {};

}  // namespace bedrock::protocol
