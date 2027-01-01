#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/molang/ExpressionOp.h>
#include <bedrock/protocol/detail/molang/MolangVersion.h>

namespace bedrock::protocol {

template <int V>
struct molang_types;

template <int V> requires (V >= 407 && V < 465)
struct molang_types<V> {
    using types = type_list<
        ::bedrock::protocol::ExpressionOp>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 465 && V <= 2259)
struct molang_types<V> {
    using types = type_list<
        ::bedrock::protocol::MolangVersion,
        ::bedrock::protocol::ExpressionOp>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
