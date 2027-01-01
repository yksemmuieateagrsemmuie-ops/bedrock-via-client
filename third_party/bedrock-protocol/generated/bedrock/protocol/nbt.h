#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

namespace bedrock::protocol {

template <int V> requires (V >= 407 && V <= 2259)
struct nbt_types {
    using types = type_list<>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
