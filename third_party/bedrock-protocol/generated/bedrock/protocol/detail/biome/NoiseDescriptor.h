#pragma once
// IWYU pragma: private, include <bedrock/protocol/biome.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct NoiseDescriptor {
    std::string name{};
    std::int32_t first_octave{};
    std::vector<float> amplitudes{};

    friend bool operator==(const NoiseDescriptor &, const NoiseDescriptor &) = default;
};

namespace detail {

template <int V>
struct NoiseDescriptor_;

template <int V> requires (V >= 1001 && V <= 2259)
struct NoiseDescriptor_<V> { using type = ::bedrock::protocol::NoiseDescriptor; };

}  // namespace detail

template <int V> using NoiseDescriptor_ = typename detail::NoiseDescriptor_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::NoiseDescriptor> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::NoiseDescriptor>{"NoiseDescriptor"};

template <>
inline constexpr std::array<std::string_view, 3> field_names_v<::bedrock::protocol::NoiseDescriptor>{{
    "name",
    "first_octave",
    "amplitudes",
}};

template <>
struct field_accessor<::bedrock::protocol::NoiseDescriptor> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.name;
        }
        else if constexpr (I == 1) {
            return value.first_octave;
        }
        else {
            return value.amplitudes;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::NoiseDescriptor, 1001> {
    static constexpr int since = 1001;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::NoiseDescriptor &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::NoiseDescriptor, Errc>;
};

template <int V> requires (V >= 1001 && V <= 2259)
struct Serializer<::bedrock::protocol::NoiseDescriptor, V> : Serializer<::bedrock::protocol::NoiseDescriptor, 1001> {};

}  // namespace bedrock::protocol
