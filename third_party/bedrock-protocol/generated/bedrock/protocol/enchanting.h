#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/enchanting/Enchant.h>
#include <bedrock/protocol/detail/enchanting/Enchant/Type.h>
#include <bedrock/protocol/detail/enchanting/EnchantmentInstance.h>
#include <bedrock/protocol/detail/enchanting/ItemEnchantOption.h>
#include <bedrock/protocol/detail/enchanting/ItemEnchants.h>
#include <bedrock/protocol/detail/enchanting/PlayerEnchantOptionsPacket.h>

namespace bedrock::protocol {

template <int V> requires (V >= 407 && V <= 2259)
struct enchanting_types {
    using types = type_list<
        ::bedrock::protocol::Enchant,
        ::bedrock::protocol::Enchant_nested::Type,
        ::bedrock::protocol::EnchantmentInstance,
        ::bedrock::protocol::ItemEnchants,
        ::bedrock::protocol::ItemEnchantOption,
        ::bedrock::protocol::PlayerEnchantOptionsPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
