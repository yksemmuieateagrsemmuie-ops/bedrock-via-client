#pragma once
// IWYU pragma: private, include <bedrock/protocol/movement.h>

#include <array>
#include <bitset>
#include <cstddef>
#include <expected>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

namespace v776 {

struct ActorDataFlagComponent {
    std::bitset<120> value{};

    friend bool operator==(const ActorDataFlagComponent &, const ActorDataFlagComponent &) = default;
};

}  // namespace v776

namespace v786 {

struct ActorDataFlagComponent {
    std::bitset<123> value{};

    friend bool operator==(const ActorDataFlagComponent &, const ActorDataFlagComponent &) = default;
};

}  // namespace v786

namespace v800 {

struct ActorDataFlagComponent {
    std::bitset<124> value{};

    friend bool operator==(const ActorDataFlagComponent &, const ActorDataFlagComponent &) = default;
};

}  // namespace v800

namespace v818 {

struct ActorDataFlagComponent {
    std::bitset<125> value{};

    friend bool operator==(const ActorDataFlagComponent &, const ActorDataFlagComponent &) = default;
};

}  // namespace v818

namespace v844 {

struct ActorDataFlagComponent {
    std::bitset<126> value{};

    friend bool operator==(const ActorDataFlagComponent &, const ActorDataFlagComponent &) = default;
};

}  // namespace v844

namespace v898 {

struct ActorDataFlagComponent {
    std::bitset<127> value{};

    friend bool operator==(const ActorDataFlagComponent &, const ActorDataFlagComponent &) = default;
};

}  // namespace v898

namespace v975 {

struct ActorDataFlagComponent {
    std::bitset<130> value{};

    friend bool operator==(const ActorDataFlagComponent &, const ActorDataFlagComponent &) = default;
};

}  // namespace v975

namespace v2168 {

struct ActorDataFlagComponent {
    std::bitset<131> value{};

    friend bool operator==(const ActorDataFlagComponent &, const ActorDataFlagComponent &) = default;
};

}  // namespace v2168

struct ActorDataFlagComponent {
    std::bitset<133> value{};

    friend bool operator==(const ActorDataFlagComponent &, const ActorDataFlagComponent &) = default;
};

namespace detail {

template <int V>
struct ActorDataFlagComponent_;

template <int V> requires (V >= 776 && V < 786)
struct ActorDataFlagComponent_<V> { using type = ::bedrock::protocol::v776::ActorDataFlagComponent; };

template <int V> requires (V >= 786 && V < 800)
struct ActorDataFlagComponent_<V> { using type = ::bedrock::protocol::v786::ActorDataFlagComponent; };

template <int V> requires (V >= 800 && V < 818)
struct ActorDataFlagComponent_<V> { using type = ::bedrock::protocol::v800::ActorDataFlagComponent; };

template <int V> requires (V >= 818 && V < 844)
struct ActorDataFlagComponent_<V> { using type = ::bedrock::protocol::v818::ActorDataFlagComponent; };

template <int V> requires (V >= 844 && V < 898)
struct ActorDataFlagComponent_<V> { using type = ::bedrock::protocol::v844::ActorDataFlagComponent; };

template <int V> requires (V >= 898 && V < 975)
struct ActorDataFlagComponent_<V> { using type = ::bedrock::protocol::v898::ActorDataFlagComponent; };

template <int V> requires (V >= 975 && V < 2168)
struct ActorDataFlagComponent_<V> { using type = ::bedrock::protocol::v975::ActorDataFlagComponent; };

template <int V> requires (V >= 2168 && V < 2259)
struct ActorDataFlagComponent_<V> { using type = ::bedrock::protocol::v2168::ActorDataFlagComponent; };

template <int V> requires (V == 2259)
struct ActorDataFlagComponent_<V> { using type = ::bedrock::protocol::ActorDataFlagComponent; };

}  // namespace detail

template <int V> using ActorDataFlagComponent_ = typename detail::ActorDataFlagComponent_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v776::ActorDataFlagComponent> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v776::ActorDataFlagComponent>{"ActorDataFlagComponent"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v776::ActorDataFlagComponent>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::v776::ActorDataFlagComponent> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v786::ActorDataFlagComponent> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v786::ActorDataFlagComponent>{"ActorDataFlagComponent"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v786::ActorDataFlagComponent>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::v786::ActorDataFlagComponent> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v800::ActorDataFlagComponent> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v800::ActorDataFlagComponent>{"ActorDataFlagComponent"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v800::ActorDataFlagComponent>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::v800::ActorDataFlagComponent> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v818::ActorDataFlagComponent> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v818::ActorDataFlagComponent>{"ActorDataFlagComponent"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v818::ActorDataFlagComponent>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::v818::ActorDataFlagComponent> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v844::ActorDataFlagComponent> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v844::ActorDataFlagComponent>{"ActorDataFlagComponent"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v844::ActorDataFlagComponent>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::v844::ActorDataFlagComponent> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::ActorDataFlagComponent> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::ActorDataFlagComponent>{"ActorDataFlagComponent"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v898::ActorDataFlagComponent>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::ActorDataFlagComponent> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::ActorDataFlagComponent> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::ActorDataFlagComponent>{"ActorDataFlagComponent"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v975::ActorDataFlagComponent>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::ActorDataFlagComponent> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v2168::ActorDataFlagComponent> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v2168::ActorDataFlagComponent>{"ActorDataFlagComponent"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::v2168::ActorDataFlagComponent>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::v2168::ActorDataFlagComponent> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ActorDataFlagComponent> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ActorDataFlagComponent>{"ActorDataFlagComponent"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::ActorDataFlagComponent>{{
    "value",
}};

template <>
struct field_accessor<::bedrock::protocol::ActorDataFlagComponent> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.value;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v776::ActorDataFlagComponent, 776> {
    static constexpr int since = 776;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v776::ActorDataFlagComponent &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v776::ActorDataFlagComponent, Errc>;
};

template <int V> requires (V >= 776 && V < 786)
struct Serializer<::bedrock::protocol::v776::ActorDataFlagComponent, V> : Serializer<::bedrock::protocol::v776::ActorDataFlagComponent, 776> {};

template <>
struct Serializer<::bedrock::protocol::v786::ActorDataFlagComponent, 786> {
    static constexpr int since = 786;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v786::ActorDataFlagComponent &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v786::ActorDataFlagComponent, Errc>;
};

template <int V> requires (V >= 786 && V < 800)
struct Serializer<::bedrock::protocol::v786::ActorDataFlagComponent, V> : Serializer<::bedrock::protocol::v786::ActorDataFlagComponent, 786> {};

template <>
struct Serializer<::bedrock::protocol::v800::ActorDataFlagComponent, 800> {
    static constexpr int since = 800;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v800::ActorDataFlagComponent &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v800::ActorDataFlagComponent, Errc>;
};

template <int V> requires (V >= 800 && V < 818)
struct Serializer<::bedrock::protocol::v800::ActorDataFlagComponent, V> : Serializer<::bedrock::protocol::v800::ActorDataFlagComponent, 800> {};

template <>
struct Serializer<::bedrock::protocol::v818::ActorDataFlagComponent, 818> {
    static constexpr int since = 818;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v818::ActorDataFlagComponent &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v818::ActorDataFlagComponent, Errc>;
};

template <int V> requires (V >= 818 && V < 844)
struct Serializer<::bedrock::protocol::v818::ActorDataFlagComponent, V> : Serializer<::bedrock::protocol::v818::ActorDataFlagComponent, 818> {};

template <>
struct Serializer<::bedrock::protocol::v844::ActorDataFlagComponent, 844> {
    static constexpr int since = 844;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v844::ActorDataFlagComponent &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v844::ActorDataFlagComponent, Errc>;
};

template <int V> requires (V >= 844 && V < 898)
struct Serializer<::bedrock::protocol::v844::ActorDataFlagComponent, V> : Serializer<::bedrock::protocol::v844::ActorDataFlagComponent, 844> {};

template <>
struct Serializer<::bedrock::protocol::v898::ActorDataFlagComponent, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::ActorDataFlagComponent &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::ActorDataFlagComponent, Errc>;
};

template <int V> requires (V >= 898 && V < 975)
struct Serializer<::bedrock::protocol::v898::ActorDataFlagComponent, V> : Serializer<::bedrock::protocol::v898::ActorDataFlagComponent, 898> {};

template <>
struct Serializer<::bedrock::protocol::v975::ActorDataFlagComponent, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::ActorDataFlagComponent &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::ActorDataFlagComponent, Errc>;
};

template <int V> requires (V >= 975 && V < 2168)
struct Serializer<::bedrock::protocol::v975::ActorDataFlagComponent, V> : Serializer<::bedrock::protocol::v975::ActorDataFlagComponent, 975> {};

template <>
struct Serializer<::bedrock::protocol::v2168::ActorDataFlagComponent, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v2168::ActorDataFlagComponent &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v2168::ActorDataFlagComponent, Errc>;
};

template <int V> requires (V >= 2168 && V < 2259)
struct Serializer<::bedrock::protocol::v2168::ActorDataFlagComponent, V> : Serializer<::bedrock::protocol::v2168::ActorDataFlagComponent, 2168> {};

template <>
struct Serializer<::bedrock::protocol::ActorDataFlagComponent, 2259> {
    static constexpr int since = 2259;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ActorDataFlagComponent &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ActorDataFlagComponent, Errc>;
};

template <int V> requires (V == 2259)
struct Serializer<::bedrock::protocol::ActorDataFlagComponent, V> : Serializer<::bedrock::protocol::ActorDataFlagComponent, 2259> {};

}  // namespace bedrock::protocol
