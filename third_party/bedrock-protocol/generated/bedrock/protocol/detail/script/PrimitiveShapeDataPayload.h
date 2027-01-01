#pragma once
// IWYU pragma: private, include <bedrock/protocol/script.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <optional>
#include <string_view>
#include <variant>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/ActorRuntimeID.h>
#include <bedrock/protocol/detail/actor/ActorUniqueID.h>
#include <bedrock/protocol/detail/common/Color.h>
#include <bedrock/protocol/detail/common/DimensionType.h>
#include <bedrock/protocol/detail/common/Vec3.h>
#include <bedrock/protocol/detail/script/ArrowDataPayload.h>
#include <bedrock/protocol/detail/script/BoxDataPayload.h>
#include <bedrock/protocol/detail/script/ConeDataPayload.h>
#include <bedrock/protocol/detail/script/CylinderDataPayload.h>
#include <bedrock/protocol/detail/script/EllipsoidDataPayload.h>
#include <bedrock/protocol/detail/script/LineDataPayload.h>
#include <bedrock/protocol/detail/script/PyramidDataPayload.h>
#include <bedrock/protocol/detail/script/ScriptPrimitiveShapeType.h>
#include <bedrock/protocol/detail/script/SphereDataPayload.h>
#include <bedrock/protocol/detail/script/TextDataPayload.h>

namespace bedrock::protocol {

namespace v859 {

struct PrimitiveShapeDataPayload {
    std::uint64_t network_id{};
    std::optional<::bedrock::protocol::ScriptPrimitiveShapeType> shape_type{};
    std::optional<::bedrock::protocol::Vec3> location{};
    std::optional<float> scale{};
    std::optional<::bedrock::protocol::Vec3> rotation{};
    std::optional<float> time_left_total_sec{};
    std::optional<::bedrock::protocol::Color> color{};
    ::bedrock::protocol::DimensionType dimension_id{};
    std::variant<std::monostate, ::bedrock::protocol::ArrowDataPayload, ::bedrock::protocol::v407::TextDataPayload, ::bedrock::protocol::BoxDataPayload, ::bedrock::protocol::LineDataPayload, ::bedrock::protocol::SphereDataPayload> extra_data_payload{};

    friend bool operator==(const PrimitiveShapeDataPayload &, const PrimitiveShapeDataPayload &) = default;
};

}  // namespace v859

namespace v898 {

struct PrimitiveShapeDataPayload {
    std::uint64_t network_id{};
    std::optional<::bedrock::protocol::ScriptPrimitiveShapeType> shape_type{};
    std::optional<::bedrock::protocol::Vec3> location{};
    std::optional<float> scale{};
    std::optional<::bedrock::protocol::Vec3> rotation{};
    std::optional<float> time_left_total_sec{};
    std::optional<::bedrock::protocol::Color> color{};
    std::optional<::bedrock::protocol::DimensionType> dimension_id{};
    std::variant<std::monostate, ::bedrock::protocol::ArrowDataPayload, ::bedrock::protocol::v407::TextDataPayload, ::bedrock::protocol::BoxDataPayload, ::bedrock::protocol::LineDataPayload, ::bedrock::protocol::SphereDataPayload> extra_data_payload{};

    friend bool operator==(const PrimitiveShapeDataPayload &, const PrimitiveShapeDataPayload &) = default;
};

}  // namespace v898

namespace v924 {

struct PrimitiveShapeDataPayload {
    std::uint64_t network_id{};
    std::optional<::bedrock::protocol::ScriptPrimitiveShapeType> shape_type{};
    std::optional<::bedrock::protocol::Vec3> location{};
    std::optional<float> scale{};
    std::optional<::bedrock::protocol::Vec3> rotation{};
    std::optional<float> time_left_total_sec{};
    std::optional<::bedrock::protocol::Color> color{};
    std::optional<::bedrock::protocol::DimensionType> dimension_id{};
    std::optional<::bedrock::protocol::ActorRuntimeID> attached_to_id{};
    std::variant<std::monostate, ::bedrock::protocol::ArrowDataPayload, ::bedrock::protocol::v407::TextDataPayload, ::bedrock::protocol::BoxDataPayload, ::bedrock::protocol::LineDataPayload, ::bedrock::protocol::SphereDataPayload> extra_data_payload{};

    friend bool operator==(const PrimitiveShapeDataPayload &, const PrimitiveShapeDataPayload &) = default;
};

}  // namespace v924

namespace v975 {

struct PrimitiveShapeDataPayload {
    std::uint64_t network_id{};
    std::optional<::bedrock::protocol::ScriptPrimitiveShapeType> shape_type{};
    std::optional<::bedrock::protocol::Vec3> location{};
    std::optional<float> scale{};
    std::optional<::bedrock::protocol::Vec3> rotation{};
    std::optional<float> time_left_total_sec{};
    std::optional<float> max_render_distance{};
    std::optional<::bedrock::protocol::Color> color{};
    std::optional<::bedrock::protocol::DimensionType> dimension_id{};
    std::optional<::bedrock::protocol::ActorUniqueID> attached_to_id{};
    std::variant<std::monostate, ::bedrock::protocol::ArrowDataPayload, ::bedrock::protocol::v975::TextDataPayload, ::bedrock::protocol::BoxDataPayload, ::bedrock::protocol::LineDataPayload, ::bedrock::protocol::SphereDataPayload> extra_data_payload{};

    friend bool operator==(const PrimitiveShapeDataPayload &, const PrimitiveShapeDataPayload &) = default;
};

}  // namespace v975

namespace v1001 {

struct PrimitiveShapeDataPayload {
    std::uint64_t network_id{};
    std::optional<::bedrock::protocol::ScriptPrimitiveShapeType> shape_type{};
    std::optional<::bedrock::protocol::Vec3> location{};
    std::optional<float> scale{};
    std::optional<::bedrock::protocol::Vec3> rotation{};
    std::optional<float> time_left_total_sec{};
    std::optional<float> max_render_distance{};
    std::optional<::bedrock::protocol::Color> color{};
    std::optional<::bedrock::protocol::DimensionType> dimension_id{};
    std::optional<::bedrock::protocol::ActorUniqueID> attached_to_id{};
    std::variant<std::monostate, ::bedrock::protocol::ArrowDataPayload, ::bedrock::protocol::v975::TextDataPayload, ::bedrock::protocol::BoxDataPayload, ::bedrock::protocol::LineDataPayload, ::bedrock::protocol::SphereDataPayload, ::bedrock::protocol::CylinderDataPayload, ::bedrock::protocol::PyramidDataPayload, ::bedrock::protocol::EllipsoidDataPayload, ::bedrock::protocol::ConeDataPayload> extra_data_payload{};

    friend bool operator==(const PrimitiveShapeDataPayload &, const PrimitiveShapeDataPayload &) = default;
};

}  // namespace v1001

struct PrimitiveShapeDataPayload {
    std::uint64_t network_id{};
    std::optional<::bedrock::protocol::ScriptPrimitiveShapeType> shape_type{};
    std::optional<::bedrock::protocol::Vec3> location{};
    std::optional<float> scale{};
    std::optional<::bedrock::protocol::Vec3> rotation{};
    std::optional<float> time_left_total_sec{};
    std::optional<float> max_render_distance{};
    std::optional<::bedrock::protocol::Color> color{};
    std::optional<::bedrock::protocol::DimensionType> dimension_id{};
    std::optional<::bedrock::protocol::ActorUniqueID> attached_to_id{};
    std::variant<std::monostate, ::bedrock::protocol::ArrowDataPayload, ::bedrock::protocol::TextDataPayload, ::bedrock::protocol::BoxDataPayload, ::bedrock::protocol::LineDataPayload, ::bedrock::protocol::SphereDataPayload, ::bedrock::protocol::CylinderDataPayload, ::bedrock::protocol::PyramidDataPayload, ::bedrock::protocol::EllipsoidDataPayload, ::bedrock::protocol::ConeDataPayload> extra_data_payload{};

    friend bool operator==(const PrimitiveShapeDataPayload &, const PrimitiveShapeDataPayload &) = default;
};

namespace detail {

template <int V>
struct PrimitiveShapeDataPayload_;

template <int V> requires (V >= 859 && V < 898)
struct PrimitiveShapeDataPayload_<V> { using type = ::bedrock::protocol::v859::PrimitiveShapeDataPayload; };

template <int V> requires (V >= 898 && V < 924)
struct PrimitiveShapeDataPayload_<V> { using type = ::bedrock::protocol::v898::PrimitiveShapeDataPayload; };

template <int V> requires (V >= 924 && V < 975)
struct PrimitiveShapeDataPayload_<V> { using type = ::bedrock::protocol::v924::PrimitiveShapeDataPayload; };

template <int V> requires (V >= 975 && V < 1001)
struct PrimitiveShapeDataPayload_<V> { using type = ::bedrock::protocol::v975::PrimitiveShapeDataPayload; };

template <int V> requires (V >= 1001 && V < 2193)
struct PrimitiveShapeDataPayload_<V> { using type = ::bedrock::protocol::v1001::PrimitiveShapeDataPayload; };

template <int V> requires (V >= 2193 && V <= 2259)
struct PrimitiveShapeDataPayload_<V> { using type = ::bedrock::protocol::PrimitiveShapeDataPayload; };

}  // namespace detail

template <int V> using PrimitiveShapeDataPayload_ = typename detail::PrimitiveShapeDataPayload_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v859::PrimitiveShapeDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v859::PrimitiveShapeDataPayload>{"PrimitiveShapeDataPayload"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v859::PrimitiveShapeDataPayload>{{
    "network_id",
    "shape_type",
    "location",
    "scale",
    "rotation",
    "time_left_total_sec",
    "color",
    "dimension_id",
    "extra_data_payload",
}};

template <>
struct field_accessor<::bedrock::protocol::v859::PrimitiveShapeDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.network_id;
        }
        else if constexpr (I == 1) {
            return value.shape_type;
        }
        else if constexpr (I == 2) {
            return value.location;
        }
        else if constexpr (I == 3) {
            return value.scale;
        }
        else if constexpr (I == 4) {
            return value.rotation;
        }
        else if constexpr (I == 5) {
            return value.time_left_total_sec;
        }
        else if constexpr (I == 6) {
            return value.color;
        }
        else if constexpr (I == 7) {
            return value.dimension_id;
        }
        else {
            return value.extra_data_payload;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v898::PrimitiveShapeDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v898::PrimitiveShapeDataPayload>{"PrimitiveShapeDataPayload"};

template <>
inline constexpr std::array<std::string_view, 9> field_names_v<::bedrock::protocol::v898::PrimitiveShapeDataPayload>{{
    "network_id",
    "shape_type",
    "location",
    "scale",
    "rotation",
    "time_left_total_sec",
    "color",
    "dimension_id",
    "extra_data_payload",
}};

template <>
struct field_accessor<::bedrock::protocol::v898::PrimitiveShapeDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.network_id;
        }
        else if constexpr (I == 1) {
            return value.shape_type;
        }
        else if constexpr (I == 2) {
            return value.location;
        }
        else if constexpr (I == 3) {
            return value.scale;
        }
        else if constexpr (I == 4) {
            return value.rotation;
        }
        else if constexpr (I == 5) {
            return value.time_left_total_sec;
        }
        else if constexpr (I == 6) {
            return value.color;
        }
        else if constexpr (I == 7) {
            return value.dimension_id;
        }
        else {
            return value.extra_data_payload;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v924::PrimitiveShapeDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v924::PrimitiveShapeDataPayload>{"PrimitiveShapeDataPayload"};

template <>
inline constexpr std::array<std::string_view, 10> field_names_v<::bedrock::protocol::v924::PrimitiveShapeDataPayload>{{
    "network_id",
    "shape_type",
    "location",
    "scale",
    "rotation",
    "time_left_total_sec",
    "color",
    "dimension_id",
    "attached_to_id",
    "extra_data_payload",
}};

template <>
struct field_accessor<::bedrock::protocol::v924::PrimitiveShapeDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.network_id;
        }
        else if constexpr (I == 1) {
            return value.shape_type;
        }
        else if constexpr (I == 2) {
            return value.location;
        }
        else if constexpr (I == 3) {
            return value.scale;
        }
        else if constexpr (I == 4) {
            return value.rotation;
        }
        else if constexpr (I == 5) {
            return value.time_left_total_sec;
        }
        else if constexpr (I == 6) {
            return value.color;
        }
        else if constexpr (I == 7) {
            return value.dimension_id;
        }
        else if constexpr (I == 8) {
            return value.attached_to_id;
        }
        else {
            return value.extra_data_payload;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v975::PrimitiveShapeDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v975::PrimitiveShapeDataPayload>{"PrimitiveShapeDataPayload"};

template <>
inline constexpr std::array<std::string_view, 11> field_names_v<::bedrock::protocol::v975::PrimitiveShapeDataPayload>{{
    "network_id",
    "shape_type",
    "location",
    "scale",
    "rotation",
    "time_left_total_sec",
    "max_render_distance",
    "color",
    "dimension_id",
    "attached_to_id",
    "extra_data_payload",
}};

template <>
struct field_accessor<::bedrock::protocol::v975::PrimitiveShapeDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.network_id;
        }
        else if constexpr (I == 1) {
            return value.shape_type;
        }
        else if constexpr (I == 2) {
            return value.location;
        }
        else if constexpr (I == 3) {
            return value.scale;
        }
        else if constexpr (I == 4) {
            return value.rotation;
        }
        else if constexpr (I == 5) {
            return value.time_left_total_sec;
        }
        else if constexpr (I == 6) {
            return value.max_render_distance;
        }
        else if constexpr (I == 7) {
            return value.color;
        }
        else if constexpr (I == 8) {
            return value.dimension_id;
        }
        else if constexpr (I == 9) {
            return value.attached_to_id;
        }
        else {
            return value.extra_data_payload;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::v1001::PrimitiveShapeDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::v1001::PrimitiveShapeDataPayload>{"PrimitiveShapeDataPayload"};

template <>
inline constexpr std::array<std::string_view, 11> field_names_v<::bedrock::protocol::v1001::PrimitiveShapeDataPayload>{{
    "network_id",
    "shape_type",
    "location",
    "scale",
    "rotation",
    "time_left_total_sec",
    "max_render_distance",
    "color",
    "dimension_id",
    "attached_to_id",
    "extra_data_payload",
}};

template <>
struct field_accessor<::bedrock::protocol::v1001::PrimitiveShapeDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.network_id;
        }
        else if constexpr (I == 1) {
            return value.shape_type;
        }
        else if constexpr (I == 2) {
            return value.location;
        }
        else if constexpr (I == 3) {
            return value.scale;
        }
        else if constexpr (I == 4) {
            return value.rotation;
        }
        else if constexpr (I == 5) {
            return value.time_left_total_sec;
        }
        else if constexpr (I == 6) {
            return value.max_render_distance;
        }
        else if constexpr (I == 7) {
            return value.color;
        }
        else if constexpr (I == 8) {
            return value.dimension_id;
        }
        else if constexpr (I == 9) {
            return value.attached_to_id;
        }
        else {
            return value.extra_data_payload;
        }
    }
};

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::PrimitiveShapeDataPayload> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::PrimitiveShapeDataPayload>{"PrimitiveShapeDataPayload"};

template <>
inline constexpr std::array<std::string_view, 11> field_names_v<::bedrock::protocol::PrimitiveShapeDataPayload>{{
    "network_id",
    "shape_type",
    "location",
    "scale",
    "rotation",
    "time_left_total_sec",
    "max_render_distance",
    "color",
    "dimension_id",
    "attached_to_id",
    "extra_data_payload",
}};

template <>
struct field_accessor<::bedrock::protocol::PrimitiveShapeDataPayload> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.network_id;
        }
        else if constexpr (I == 1) {
            return value.shape_type;
        }
        else if constexpr (I == 2) {
            return value.location;
        }
        else if constexpr (I == 3) {
            return value.scale;
        }
        else if constexpr (I == 4) {
            return value.rotation;
        }
        else if constexpr (I == 5) {
            return value.time_left_total_sec;
        }
        else if constexpr (I == 6) {
            return value.max_render_distance;
        }
        else if constexpr (I == 7) {
            return value.color;
        }
        else if constexpr (I == 8) {
            return value.dimension_id;
        }
        else if constexpr (I == 9) {
            return value.attached_to_id;
        }
        else {
            return value.extra_data_payload;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::v859::PrimitiveShapeDataPayload, 859> {
    static constexpr int since = 859;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v859::PrimitiveShapeDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v859::PrimitiveShapeDataPayload, Errc>;
};

template <int V> requires (V >= 859 && V < 898)
struct Serializer<::bedrock::protocol::v859::PrimitiveShapeDataPayload, V> : Serializer<::bedrock::protocol::v859::PrimitiveShapeDataPayload, 859> {};

template <>
struct Serializer<::bedrock::protocol::v898::PrimitiveShapeDataPayload, 898> {
    static constexpr int since = 898;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v898::PrimitiveShapeDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v898::PrimitiveShapeDataPayload, Errc>;
};

template <int V> requires (V >= 898 && V < 924)
struct Serializer<::bedrock::protocol::v898::PrimitiveShapeDataPayload, V> : Serializer<::bedrock::protocol::v898::PrimitiveShapeDataPayload, 898> {};

template <>
struct Serializer<::bedrock::protocol::v924::PrimitiveShapeDataPayload, 924> {
    static constexpr int since = 924;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v924::PrimitiveShapeDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v924::PrimitiveShapeDataPayload, Errc>;
};

template <int V> requires (V >= 924 && V < 975)
struct Serializer<::bedrock::protocol::v924::PrimitiveShapeDataPayload, V> : Serializer<::bedrock::protocol::v924::PrimitiveShapeDataPayload, 924> {};

template <>
struct Serializer<::bedrock::protocol::v975::PrimitiveShapeDataPayload, 975> {
    static constexpr int since = 975;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::PrimitiveShapeDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::PrimitiveShapeDataPayload, Errc>;
};

template <int V> requires (V >= 975 && V < 1001)
struct Serializer<::bedrock::protocol::v975::PrimitiveShapeDataPayload, V> : Serializer<::bedrock::protocol::v975::PrimitiveShapeDataPayload, 975> {};

template <>
struct Serializer<::bedrock::protocol::v1001::PrimitiveShapeDataPayload, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::v1001::PrimitiveShapeDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v1001::PrimitiveShapeDataPayload, Errc>;
};

template <int V> requires (V >= 1001 && V < 2193)
struct Serializer<::bedrock::protocol::v1001::PrimitiveShapeDataPayload, V> : Serializer<::bedrock::protocol::v1001::PrimitiveShapeDataPayload, 1001> {};

template <>
struct Serializer<::bedrock::protocol::PrimitiveShapeDataPayload, 2193> {
    static constexpr int since = 2193;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::PrimitiveShapeDataPayload &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PrimitiveShapeDataPayload, Errc>;
};

template <int V> requires (V >= 2193 && V <= 2259)
struct Serializer<::bedrock::protocol::PrimitiveShapeDataPayload, V> : Serializer<::bedrock::protocol::PrimitiveShapeDataPayload, 2193> {};

}  // namespace bedrock::protocol
