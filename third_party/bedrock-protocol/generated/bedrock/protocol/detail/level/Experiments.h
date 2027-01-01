#pragma once
// IWYU pragma: private, include <bedrock/protocol/level.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/level/ExperimentToggle.h>

namespace bedrock::protocol {

struct Experiments {
    std::vector<::bedrock::protocol::ExperimentToggle> toggles{};
    bool experiments_ever_toggled{};

    friend bool operator==(const Experiments &, const Experiments &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct Experiments_ { using type = ::bedrock::protocol::Experiments; };

}  // namespace detail

template <int V> using Experiments_ = typename detail::Experiments_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::Experiments> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::Experiments>{"Experiments"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::Experiments>{{
    "toggles",
    "experiments_ever_toggled",
}};

template <>
struct field_accessor<::bedrock::protocol::Experiments> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.toggles;
        }
        else {
            return value.experiments_ever_toggled;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::Experiments, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::Experiments &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::Experiments, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::Experiments, V> : Serializer<::bedrock::protocol::Experiments, 407> {};

}  // namespace bedrock::protocol
