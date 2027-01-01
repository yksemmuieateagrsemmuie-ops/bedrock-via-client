#pragma once
// IWYU pragma: private, include <bedrock/protocol/diagnostics.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct ScopeDataSummary {
    std::string label{};
    std::string indentation{};
    std::uint64_t total_high_cost_ns{};
    std::uint64_t total_mid_cost_ns{};
    std::uint64_t total_low_cost_ns{};

    friend bool operator==(const ScopeDataSummary &, const ScopeDataSummary &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct ScopeDataSummary_ { using type = ::bedrock::protocol::ScopeDataSummary; };

}  // namespace detail

template <int V> using ScopeDataSummary_ = typename detail::ScopeDataSummary_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::ScopeDataSummary> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::ScopeDataSummary>{"ScopeDataSummary"};

template <>
inline constexpr std::array<std::string_view, 5> field_names_v<::bedrock::protocol::ScopeDataSummary>{{
    "label",
    "indentation",
    "total_high_cost_ns",
    "total_mid_cost_ns",
    "total_low_cost_ns",
}};

template <>
struct field_accessor<::bedrock::protocol::ScopeDataSummary> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.label;
        }
        else if constexpr (I == 1) {
            return value.indentation;
        }
        else if constexpr (I == 2) {
            return value.total_high_cost_ns;
        }
        else if constexpr (I == 3) {
            return value.total_mid_cost_ns;
        }
        else {
            return value.total_low_cost_ns;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::ScopeDataSummary, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::ScopeDataSummary &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ScopeDataSummary, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::ScopeDataSummary, V> : Serializer<::bedrock::protocol::ScopeDataSummary, 407> {};

}  // namespace bedrock::protocol
