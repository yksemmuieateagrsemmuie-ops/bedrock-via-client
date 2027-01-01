#include <bedrock/protocol/crafting.h>

namespace bedrock::protocol {

auto Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SerializedRecipeIngredient &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.id);
    if ((value.id) != (0)) {
        stream.writeVarInt<std::int32_t>(value.aux_value);
        stream.writeVarInt<std::int32_t>(value.stack_size);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SerializedRecipeIngredient, Errc>
{
    ::bedrock::protocol::v407::SerializedRecipeIngredient out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "id");
        out.id = static_cast<std::int16_t>(*v);
        if (static_cast<std::int32_t>(out.id) != *v) return stream.fail(Errc::out_of_range, "id");
    }
    if ((out.id) != (0)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "aux_value");
            out.aux_value = static_cast<std::int16_t>(*v);
            if (static_cast<std::int32_t>(out.aux_value) != *v) return stream.fail(Errc::out_of_range, "aux_value");
        }
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "stack_size");
            out.stack_size = static_cast<std::uint16_t>(*v);
            if (static_cast<std::int32_t>(out.stack_size) != *v) return stream.fail(Errc::out_of_range, "stack_size");
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedRecipeIngredient &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v554::ItemDescriptor, 554>::serialize(stream, value.descriptor);
        if (!r) return stream.fail(r.error(), "descriptor");
    }
    stream.writeVarInt<std::int32_t>(value.stack_size);
    return {};
}

auto Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedRecipeIngredient, Errc>
{
    ::bedrock::protocol::v554::SerializedRecipeIngredient out;
    {
        auto v = Serializer<::bedrock::protocol::v554::ItemDescriptor, 554>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "descriptor");
        out.descriptor = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stack_size");
        out.stack_size = static_cast<std::uint16_t>(*v);
        if (static_cast<std::int32_t>(out.stack_size) != *v) return stream.fail(Errc::out_of_range, "stack_size");
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedRecipeIngredient &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::v554::ItemDescriptor, 575>::serialize(stream, value.descriptor);
        if (!r) return stream.fail(r.error(), "descriptor");
    }
    stream.writeVarInt<std::int32_t>(value.stack_size);
    return {};
}

auto Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedRecipeIngredient, Errc>
{
    ::bedrock::protocol::v554::SerializedRecipeIngredient out;
    {
        auto v = Serializer<::bedrock::protocol::v554::ItemDescriptor, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "descriptor");
        out.descriptor = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stack_size");
        out.stack_size = static_cast<std::uint16_t>(*v);
        if (static_cast<std::int32_t>(out.stack_size) != *v) return stream.fail(Errc::out_of_range, "stack_size");
    }
    return out;
}

auto Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedRecipeIngredient &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.descriptor.size());
    for (const auto &[k0, v0] : value.descriptor) {
        stream.write(k0);
        stream.write(v0);
    }
    stream.writeVarInt<std::int32_t>(value.aux_value);
    stream.writeVarInt<std::int32_t>(value.stack_size);
    return {};
}

auto Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedRecipeIngredient, Errc>
{
    ::bedrock::protocol::SerializedRecipeIngredient out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "descriptor");
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            std::map<std::string, std::string>::key_type key0{};
            std::map<std::string, std::string>::mapped_type element0{};
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "descriptor", i0);
                key0 = std::move(*v);
            }
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "descriptor", i0);
                element0 = std::move(*v);
            }
            out.descriptor[std::move(key0)] = std::move(element0);
        }
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "aux_value");
        out.aux_value = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "stack_size");
        out.stack_size = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement &value) -> std::expected<void, Errc>
{
    {
        const auto w = static_cast<std::uint8_t>(value.context);
        if (static_cast<::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext>(w) != value.context) return stream.fail(Errc::out_of_range, "context");
        stream.write<std::uint8_t>(w);
    }
    if ((value.context) == (::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext::None)) {
        stream.writeVarInt<std::uint32_t>(value.ingredients.size());
        for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
            {
                auto r = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "ingredients", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement, Errc>
{
    ::bedrock::protocol::v407::SerializedRecipeUnlockingRequirement out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "context");
        out.context = static_cast<::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext>(*v);
        if (static_cast<std::uint8_t>(out.context) != *v) return stream.fail(Errc::out_of_range, "context");
    }
    if ((out.context) == (::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext::None)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "ingredients");
            out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.ingredients.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "ingredients", i0);
                    out.ingredients.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement &value) -> std::expected<void, Errc>
{
    {
        const auto w = static_cast<std::uint8_t>(value.context);
        if (static_cast<::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext>(w) != value.context) return stream.fail(Errc::out_of_range, "context");
        stream.write<std::uint8_t>(w);
    }
    if ((value.context) == (::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext::None)) {
        stream.writeVarInt<std::uint32_t>(value.ingredients.size());
        for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
            {
                auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "ingredients", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, Errc>
{
    ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "context");
        out.context = static_cast<::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext>(*v);
        if (static_cast<std::uint8_t>(out.context) != *v) return stream.fail(Errc::out_of_range, "context");
    }
    if ((out.context) == (::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext::None)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "ingredients");
            out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.ingredients.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "ingredients", i0);
                    out.ingredients.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement &value) -> std::expected<void, Errc>
{
    {
        const auto w = static_cast<std::uint8_t>(value.context);
        if (static_cast<::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext>(w) != value.context) return stream.fail(Errc::out_of_range, "context");
        stream.write<std::uint8_t>(w);
    }
    if ((value.context) == (::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext::None)) {
        stream.writeVarInt<std::uint32_t>(value.ingredients.size());
        for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
            {
                auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "ingredients", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, Errc>
{
    ::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "context");
        out.context = static_cast<::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext>(*v);
        if (static_cast<std::uint8_t>(out.context) != *v) return stream.fail(Errc::out_of_range, "context");
    }
    if ((out.context) == (::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext::None)) {
        {
            auto count0 = stream.readVarInt<std::uint32_t>();
            if (!count0) return stream.fail(count0.error(), "ingredients");
            out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
            for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                out.ingredients.emplace_back();
                {
                    auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
                    if (!v) return stream.fail(v.error(), "ingredients", i0);
                    out.ingredients.back() = std::move(*v);
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::SerializedRecipeUnlockingRequirement, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SerializedRecipeUnlockingRequirement &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.context);
    stream.write<bool>(value.ingredients.has_value());
    if (value.ingredients.has_value()) {
        stream.writeVarInt<std::uint32_t>((*value.ingredients).size());
        for (std::size_t i0 = 0; const auto &e0 : (*value.ingredients)) {
            {
                auto r = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::serialize(stream, e0);
                if (!r) return stream.fail(r.error(), "ingredients", i0);
            }
            ++i0;
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::SerializedRecipeUnlockingRequirement, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SerializedRecipeUnlockingRequirement, Errc>
{
    ::bedrock::protocol::SerializedRecipeUnlockingRequirement out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "context");
        out.context = static_cast<::bedrock::protocol::RecipeUnlockingRequirement_nested::UnlockingContext>(*v);
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "ingredients");
        if (*present0) {
            out.ingredients.emplace();
            {
                auto count0 = stream.readVarInt<std::uint32_t>();
                if (!count0) return stream.fail(count0.error(), "ingredients");
                (*out.ingredients).reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
                for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
                    (*out.ingredients).emplace_back();
                    {
                        auto v = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::deserialize(stream);
                        if (!v) return stream.fail(v.error(), "ingredients", i0);
                        (*out.ingredients).back() = std::move(*v);
                    }
                }
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ShapedRecipePayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapedRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::int32_t>(value.width);
    stream.writeVarInt<std::int32_t>(value.height);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 407>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ShapedRecipePayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapedRecipePayload, Errc>
{
    ::bedrock::protocol::v407::ShapedRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto count0 = detail::countProduct(detail::countValue(out.width), detail::countValue(out.height));
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ShapedRecipePayload, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapedRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::int32_t>(value.width);
    stream.writeVarInt<std::int32_t>(value.height);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 419>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ShapedRecipePayload, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapedRecipePayload, Errc>
{
    ::bedrock::protocol::v407::ShapedRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto count0 = detail::countProduct(detail::countValue(out.width), detail::countValue(out.height));
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::ShapedRecipePayload, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ShapedRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::int32_t>(value.width);
    stream.writeVarInt<std::int32_t>(value.height);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 431>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v431::ShapedRecipePayload, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ShapedRecipePayload, Errc>
{
    ::bedrock::protocol::v431::ShapedRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto count0 = detail::countProduct(detail::countValue(out.width), detail::countValue(out.height));
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 431>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapedRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::int32_t>(value.width);
    stream.writeVarInt<std::int32_t>(value.height);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 554>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapedRecipePayload, Errc>
{
    ::bedrock::protocol::v554::ShapedRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto count0 = detail::countProduct(detail::countValue(out.width), detail::countValue(out.height));
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 554>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapedRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::int32_t>(value.width);
    stream.writeVarInt<std::int32_t>(value.height);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 575>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapedRecipePayload, Errc>
{
    ::bedrock::protocol::v554::ShapedRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto count0 = detail::countProduct(detail::countValue(out.width), detail::countValue(out.height));
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v671::ShapedRecipePayload, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::ShapedRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::int32_t>(value.width);
    stream.writeVarInt<std::int32_t>(value.height);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 671>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.write<bool>(value.assume_symmetry);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v671::ShapedRecipePayload, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::ShapedRecipePayload, Errc>
{
    ::bedrock::protocol::v671::ShapedRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto count0 = detail::countProduct(detail::countValue(out.width), detail::countValue(out.height));
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 671>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "assume_symmetry");
        out.assume_symmetry = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::ShapedRecipePayload, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::ShapedRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::int32_t>(value.width);
    stream.writeVarInt<std::int32_t>(value.height);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 685>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.write<bool>(value.assume_symmetry);
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, 575>::serialize(stream, value.unlocking_requirement);
        if (!r) return stream.fail(r.error(), "unlocking_requirement");
    }
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v685::ShapedRecipePayload, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::ShapedRecipePayload, Errc>
{
    ::bedrock::protocol::v685::ShapedRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto count0 = detail::countProduct(detail::countValue(out.width), detail::countValue(out.height));
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 685>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "assume_symmetry");
        out.assume_symmetry = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "unlocking_requirement");
        out.unlocking_requirement = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ShapedRecipePayload, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ShapedRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::int32_t>(value.width);
    stream.writeVarInt<std::int32_t>(value.height);
    stream.writeVarInt<std::uint32_t>(value.ingredients.size());
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2168>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.write<bool>(value.assume_symmetry);
    stream.write<bool>(value.unlocking_requirement.has_value());
    if (value.unlocking_requirement.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedRecipeUnlockingRequirement, 2168>::serialize(stream, (*value.unlocking_requirement));
            if (!r) return stream.fail(r.error(), "unlocking_requirement");
        }
    }
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::ShapedRecipePayload, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ShapedRecipePayload, Errc>
{
    ::bedrock::protocol::ShapedRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "assume_symmetry");
        out.assume_symmetry = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "unlocking_requirement");
        if (*present0) {
            out.unlocking_requirement.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SerializedRecipeUnlockingRequirement, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "unlocking_requirement");
                (*out.unlocking_requirement) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ShapelessRecipePayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapelessRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::uint32_t>(value.ingredients.size());
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 407>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ShapelessRecipePayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapelessRecipePayload, Errc>
{
    ::bedrock::protocol::v407::ShapelessRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ShapelessRecipePayload, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapelessRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::uint32_t>(value.ingredients.size());
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 419>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ShapelessRecipePayload, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapelessRecipePayload, Errc>
{
    ::bedrock::protocol::v407::ShapelessRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::ShapelessRecipePayload, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ShapelessRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::uint32_t>(value.ingredients.size());
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 431>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v431::ShapelessRecipePayload, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ShapelessRecipePayload, Errc>
{
    ::bedrock::protocol::v431::ShapelessRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 431>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapelessRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::uint32_t>(value.ingredients.size());
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 554>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapelessRecipePayload, Errc>
{
    ::bedrock::protocol::v554::ShapelessRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 554>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapelessRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::uint32_t>(value.ingredients.size());
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 575>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapelessRecipePayload, Errc>
{
    ::bedrock::protocol::v554::ShapelessRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::ShapelessRecipePayload, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::ShapelessRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::uint32_t>(value.ingredients.size());
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 685>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, 575>::serialize(stream, value.unlocking_requirement);
        if (!r) return stream.fail(r.error(), "unlocking_requirement");
    }
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v685::ShapelessRecipePayload, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::ShapelessRecipePayload, Errc>
{
    ::bedrock::protocol::v685::ShapelessRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 685>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeUnlockingRequirement, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "unlocking_requirement");
        out.unlocking_requirement = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::ShapelessRecipePayload, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ShapelessRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::uint32_t>(value.ingredients.size());
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 2168>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.write<bool>(value.unlocking_requirement.has_value());
    if (value.unlocking_requirement.has_value()) {
        {
            auto r = Serializer<::bedrock::protocol::SerializedRecipeUnlockingRequirement, 2168>::serialize(stream, (*value.unlocking_requirement));
            if (!r) return stream.fail(r.error(), "unlocking_requirement");
        }
    }
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::ShapelessRecipePayload, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ShapelessRecipePayload, Errc>
{
    ::bedrock::protocol::ShapelessRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto present0 = stream.read<bool>();
        if (!present0) return stream.fail(present0.error(), "unlocking_requirement");
        if (*present0) {
            out.unlocking_requirement.emplace();
            {
                auto v = Serializer<::bedrock::protocol::SerializedRecipeUnlockingRequirement, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "unlocking_requirement");
                (*out.unlocking_requirement) = std::move(*v);
            }
        }
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::MultiRecipePayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MultiRecipePayload &value) -> std::expected<void, Errc>
{
    {
        auto r = Serializer<::bedrock::protocol::UUID, 407>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::MultiRecipePayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MultiRecipePayload, Errc>
{
    ::bedrock::protocol::MultiRecipePayload out;
    {
        auto v = Serializer<::bedrock::protocol::UUID, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v567::SmithingTransformRecipePayload, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::SmithingTransformRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::serialize(stream, value.base_ingredient);
        if (!r) return stream.fail(r.error(), "base_ingredient");
    }
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::serialize(stream, value.addition_ingredient);
        if (!r) return stream.fail(r.error(), "addition_ingredient");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, value.result);
        if (!r) return stream.fail(r.error(), "result");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v567::SmithingTransformRecipePayload, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::SmithingTransformRecipePayload, Errc>
{
    ::bedrock::protocol::v567::SmithingTransformRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "base_ingredient");
        out.base_ingredient = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "addition_ingredient");
        out.addition_ingredient = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "result");
        out.result = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v567::SmithingTransformRecipePayload, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::SmithingTransformRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, value.base_ingredient);
        if (!r) return stream.fail(r.error(), "base_ingredient");
    }
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, value.addition_ingredient);
        if (!r) return stream.fail(r.error(), "addition_ingredient");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, value.result);
        if (!r) return stream.fail(r.error(), "result");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v567::SmithingTransformRecipePayload, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::SmithingTransformRecipePayload, Errc>
{
    ::bedrock::protocol::v567::SmithingTransformRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "base_ingredient");
        out.base_ingredient = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "addition_ingredient");
        out.addition_ingredient = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "result");
        out.result = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v582::SmithingTransformRecipePayload, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::SmithingTransformRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, value.template_ingredient);
        if (!r) return stream.fail(r.error(), "template_ingredient");
    }
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, value.base_ingredient);
        if (!r) return stream.fail(r.error(), "base_ingredient");
    }
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, value.addition_ingredient);
        if (!r) return stream.fail(r.error(), "addition_ingredient");
    }
    {
        auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, value.result);
        if (!r) return stream.fail(r.error(), "result");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v582::SmithingTransformRecipePayload, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::SmithingTransformRecipePayload, Errc>
{
    ::bedrock::protocol::v582::SmithingTransformRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "template_ingredient");
        out.template_ingredient = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "base_ingredient");
        out.base_ingredient = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "addition_ingredient");
        out.addition_ingredient = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "result");
        out.result = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SmithingTransformRecipePayload, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SmithingTransformRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    {
        auto r = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::serialize(stream, value.template_ingredient);
        if (!r) return stream.fail(r.error(), "template_ingredient");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::serialize(stream, value.base_ingredient);
        if (!r) return stream.fail(r.error(), "base_ingredient");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::serialize(stream, value.addition_ingredient);
        if (!r) return stream.fail(r.error(), "addition_ingredient");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, 2168>::serialize(stream, value.result);
        if (!r) return stream.fail(r.error(), "result");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::SmithingTransformRecipePayload, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SmithingTransformRecipePayload, Errc>
{
    ::bedrock::protocol::SmithingTransformRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "template_ingredient");
        out.template_ingredient = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "base_ingredient");
        out.base_ingredient = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "addition_ingredient");
        out.addition_ingredient = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedNetworkItemInstanceDescriptor, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "result");
        out.result = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v582::SmithingTrimRecipePayload, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::SmithingTrimRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, value.template_ingredient);
        if (!r) return stream.fail(r.error(), "template_ingredient");
    }
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, value.base_ingredient);
        if (!r) return stream.fail(r.error(), "base_ingredient");
    }
    {
        auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, value.addition_ingredient);
        if (!r) return stream.fail(r.error(), "addition_ingredient");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v582::SmithingTrimRecipePayload, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::SmithingTrimRecipePayload, Errc>
{
    ::bedrock::protocol::v582::SmithingTrimRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "template_ingredient");
        out.template_ingredient = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "base_ingredient");
        out.base_ingredient = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "addition_ingredient");
        out.addition_ingredient = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::SmithingTrimRecipePayload, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::SmithingTrimRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    {
        auto r = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::serialize(stream, value.template_ingredient);
        if (!r) return stream.fail(r.error(), "template_ingredient");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::serialize(stream, value.base_ingredient);
        if (!r) return stream.fail(r.error(), "base_ingredient");
    }
    {
        auto r = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::serialize(stream, value.addition_ingredient);
        if (!r) return stream.fail(r.error(), "addition_ingredient");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::SmithingTrimRecipePayload, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SmithingTrimRecipePayload, Errc>
{
    ::bedrock::protocol::SmithingTrimRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "template_ingredient");
        out.template_ingredient = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "base_ingredient");
        out.base_ingredient = std::move(*v);
    }
    {
        auto v = Serializer<::bedrock::protocol::SerializedRecipeIngredient, 2168>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "addition_ingredient");
        out.addition_ingredient = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::PotionMixDataEntry &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.from_item_id);
    stream.writeVarInt<std::int32_t>(value.from_item_aux);
    stream.writeVarInt<std::int32_t>(value.reagent_item_id);
    stream.writeVarInt<std::int32_t>(value.reagent_item_aux);
    stream.writeVarInt<std::int32_t>(value.to_item_id);
    stream.writeVarInt<std::int32_t>(value.to_item_aux);
    return {};
}

auto Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::PotionMixDataEntry, Errc>
{
    ::bedrock::protocol::PotionMixDataEntry out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "from_item_id");
        out.from_item_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "from_item_aux");
        out.from_item_aux = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reagent_item_id");
        out.reagent_item_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reagent_item_aux");
        out.reagent_item_aux = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "to_item_id");
        out.to_item_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "to_item_aux");
        out.to_item_aux = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::ContainerMixDataEntry &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.from_item_id);
    stream.writeVarInt<std::int32_t>(value.reagent_item_id);
    stream.writeVarInt<std::int32_t>(value.to_item_id);
    return {};
}

auto Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::ContainerMixDataEntry, Errc>
{
    ::bedrock::protocol::ContainerMixDataEntry out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "from_item_id");
        out.from_item_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "reagent_item_id");
        out.reagent_item_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "to_item_id");
        out.to_item_id = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::MaterialReducerEntryOutput, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MaterialReducerEntryOutput &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.item_id);
    stream.writeVarInt<std::int32_t>(value.item_count);
    return {};
}

auto Serializer<::bedrock::protocol::MaterialReducerEntryOutput, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MaterialReducerEntryOutput, Errc>
{
    ::bedrock::protocol::MaterialReducerEntryOutput out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "item_id");
        out.item_id = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "item_count");
        out.item_count = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::MaterialReducerDataEntry &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.from_item_key);
    stream.writeVarInt<std::uint32_t>(value.to_item_ids_and_counts.size());
    for (std::size_t i0 = 0; const auto &e0 : value.to_item_ids_and_counts) {
        {
            auto r = Serializer<::bedrock::protocol::MaterialReducerEntryOutput, 465>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "to_item_ids_and_counts", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MaterialReducerDataEntry, Errc>
{
    ::bedrock::protocol::MaterialReducerDataEntry out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "from_item_key");
        out.from_item_key = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "to_item_ids_and_counts");
        out.to_item_ids_and_counts.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.to_item_ids_and_counts.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MaterialReducerEntryOutput, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "to_item_ids_and_counts", i0);
                out.to_item_ids_and_counts.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ShapedChemistryRecipePayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapedChemistryRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::int32_t>(value.width);
    stream.writeVarInt<std::int32_t>(value.height);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 407>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ShapedChemistryRecipePayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapedChemistryRecipePayload, Errc>
{
    ::bedrock::protocol::v407::ShapedChemistryRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto count0 = detail::countProduct(detail::countValue(out.width), detail::countValue(out.height));
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ShapedChemistryRecipePayload, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapedChemistryRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::int32_t>(value.width);
    stream.writeVarInt<std::int32_t>(value.height);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 419>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ShapedChemistryRecipePayload, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapedChemistryRecipePayload, Errc>
{
    ::bedrock::protocol::v407::ShapedChemistryRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto count0 = detail::countProduct(detail::countValue(out.width), detail::countValue(out.height));
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::ShapedChemistryRecipePayload, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ShapedChemistryRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::int32_t>(value.width);
    stream.writeVarInt<std::int32_t>(value.height);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 431>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v431::ShapedChemistryRecipePayload, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ShapedChemistryRecipePayload, Errc>
{
    ::bedrock::protocol::v431::ShapedChemistryRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto count0 = detail::countProduct(detail::countValue(out.width), detail::countValue(out.height));
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 431>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapedChemistryRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::int32_t>(value.width);
    stream.writeVarInt<std::int32_t>(value.height);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 554>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapedChemistryRecipePayload, Errc>
{
    ::bedrock::protocol::v554::ShapedChemistryRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto count0 = detail::countProduct(detail::countValue(out.width), detail::countValue(out.height));
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 554>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapedChemistryRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::int32_t>(value.width);
    stream.writeVarInt<std::int32_t>(value.height);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 575>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapedChemistryRecipePayload, Errc>
{
    ::bedrock::protocol::v554::ShapedChemistryRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto count0 = detail::countProduct(detail::countValue(out.width), detail::countValue(out.height));
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v671::ShapedChemistryRecipePayload, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::ShapedChemistryRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::int32_t>(value.width);
    stream.writeVarInt<std::int32_t>(value.height);
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 671>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.write<bool>(value.assume_symmetry);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v671::ShapedChemistryRecipePayload, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::ShapedChemistryRecipePayload, Errc>
{
    ::bedrock::protocol::v671::ShapedChemistryRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "width");
        out.width = *v;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "height");
        out.height = *v;
    }
    {
        auto count0 = detail::countProduct(detail::countValue(out.width), detail::countValue(out.height));
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 671>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "assume_symmetry");
        out.assume_symmetry = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapelessChemistryRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::uint32_t>(value.ingredients.size());
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 407>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, Errc>
{
    ::bedrock::protocol::v407::ShapelessChemistryRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::ShapelessChemistryRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::uint32_t>(value.ingredients.size());
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 419>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, Errc>
{
    ::bedrock::protocol::v407::ShapelessChemistryRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::ShapelessChemistryRecipePayload, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::ShapelessChemistryRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::uint32_t>(value.ingredients.size());
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 431>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v431::ShapelessChemistryRecipePayload, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::ShapelessChemistryRecipePayload, Errc>
{
    ::bedrock::protocol::v431::ShapelessChemistryRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedRecipeIngredient, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 431>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapelessChemistryRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::uint32_t>(value.ingredients.size());
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 554>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, Errc>
{
    ::bedrock::protocol::v554::ShapelessChemistryRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 554>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 554>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::ShapelessChemistryRecipePayload &value) -> std::expected<void, Errc>
{
    stream.write(value.recipe_id);
    stream.writeVarInt<std::uint32_t>(value.ingredients.size());
    for (std::size_t i0 = 0; const auto &e0 : value.ingredients) {
        {
            auto r = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "ingredients", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.results.size());
    for (std::size_t i0 = 0; const auto &e0 : value.results) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "results", i0);
        }
        ++i0;
    }
    {
        auto r = Serializer<::bedrock::protocol::UUID, 575>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.write(value.tag);
    stream.writeVarInt<std::int32_t>(value.priority);
    stream.writeVarInt<std::uint32_t>(value.net_id);
    return {};
}

auto Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, Errc>
{
    ::bedrock::protocol::v554::ShapelessChemistryRecipePayload out;
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "recipe_id");
        out.recipe_id = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "ingredients");
        out.ingredients.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.ingredients.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::SerializedRecipeIngredient, 575>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "ingredients", i0);
                out.ingredients.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "results");
        out.results.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.results.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "results", i0);
                out.results.back() = std::move(*v);
            }
        }
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 575>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto v = stream.read<std::string>();
        if (!v) return stream.fail(v.error(), "tag");
        out.tag = std::move(*v);
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "priority");
        out.priority = *v;
    }
    {
        auto v = stream.readVarInt<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "net_id");
        out.net_id = static_cast<::bedrock::protocol::RecipeNetId>(*v);
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CraftingDataEntry, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CraftingDataEntry &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::v407::CraftingDataEntryType, 407>(value.entry_type);
        if (!n) return stream.fail(n.error(), "entry_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ShapelessRecipePayload, 407>::serialize(stream, value.shapeless_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, 407>::serialize(stream, value.shapeless_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ShapedRecipePayload, 407>::serialize(stream, value.shaped_recipe);
            if (!r) return stream.fail(r.error(), "shaped_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ShapedChemistryRecipePayload, 407>::serialize(stream, value.shaped_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shaped_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::serialize(stream, value.multi_recipe);
            if (!r) return stream.fail(r.error(), "multi_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        stream.writeVarInt<std::int32_t>(value.item_data);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        stream.writeVarInt<std::int32_t>(value.item_aux);
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, value.item_result);
            if (!r) return stream.fail(r.error(), "item_result");
        }
        stream.write(value.tag);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CraftingDataEntry, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CraftingDataEntry, Errc>
{
    ::bedrock::protocol::v407::CraftingDataEntry out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entry_type");
        const auto e = detail::to_value<::bedrock::protocol::v407::CraftingDataEntryType, 407>(*v);
        if (!e) return stream.fail(e.error(), "entry_type");
        out.entry_type = *e;
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v407::ShapelessRecipePayload, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_recipe");
            out.shapeless_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_chemistry_recipe");
            out.shapeless_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v407::ShapedRecipePayload, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_recipe");
            out.shaped_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v407::ShapedChemistryRecipePayload, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_chemistry_recipe");
            out.shaped_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "multi_recipe");
            out.multi_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_data");
            out.item_data = *v;
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_aux");
            out.item_aux = *v;
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_result");
            out.item_result = std::move(*v);
        }
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "tag");
            out.tag = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CraftingDataEntry, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CraftingDataEntry &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::v407::CraftingDataEntryType, 407>(value.entry_type);
        if (!n) return stream.fail(n.error(), "entry_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ShapelessRecipePayload, 419>::serialize(stream, value.shapeless_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, 419>::serialize(stream, value.shapeless_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ShapedRecipePayload, 419>::serialize(stream, value.shaped_recipe);
            if (!r) return stream.fail(r.error(), "shaped_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ShapedChemistryRecipePayload, 419>::serialize(stream, value.shaped_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shaped_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::serialize(stream, value.multi_recipe);
            if (!r) return stream.fail(r.error(), "multi_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        stream.writeVarInt<std::int32_t>(value.item_data);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        stream.writeVarInt<std::int32_t>(value.item_aux);
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, value.item_result);
            if (!r) return stream.fail(r.error(), "item_result");
        }
        stream.write(value.tag);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CraftingDataEntry, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CraftingDataEntry, Errc>
{
    ::bedrock::protocol::v407::CraftingDataEntry out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entry_type");
        const auto e = detail::to_value<::bedrock::protocol::v407::CraftingDataEntryType, 407>(*v);
        if (!e) return stream.fail(e.error(), "entry_type");
        out.entry_type = *e;
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v407::ShapelessRecipePayload, 419>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_recipe");
            out.shapeless_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v407::ShapelessChemistryRecipePayload, 419>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_chemistry_recipe");
            out.shapeless_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v407::ShapedRecipePayload, 419>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_recipe");
            out.shaped_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v407::ShapedChemistryRecipePayload, 419>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_chemistry_recipe");
            out.shaped_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "multi_recipe");
            out.multi_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_data");
            out.item_data = *v;
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_aux");
            out.item_aux = *v;
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_result");
            out.item_result = std::move(*v);
        }
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "tag");
            out.tag = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::CraftingDataEntry, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::CraftingDataEntry &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::v407::CraftingDataEntryType, 407>(value.entry_type);
        if (!n) return stream.fail(n.error(), "entry_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v431::ShapelessRecipePayload, 431>::serialize(stream, value.shapeless_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v431::ShapelessChemistryRecipePayload, 431>::serialize(stream, value.shapeless_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v431::ShapedRecipePayload, 431>::serialize(stream, value.shaped_recipe);
            if (!r) return stream.fail(r.error(), "shaped_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v431::ShapedChemistryRecipePayload, 431>::serialize(stream, value.shaped_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shaped_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::serialize(stream, value.multi_recipe);
            if (!r) return stream.fail(r.error(), "multi_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        stream.writeVarInt<std::int32_t>(value.item_data);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        stream.writeVarInt<std::int32_t>(value.item_aux);
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, value.item_result);
            if (!r) return stream.fail(r.error(), "item_result");
        }
        stream.write(value.tag);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::CraftingDataEntry, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::CraftingDataEntry, Errc>
{
    ::bedrock::protocol::v431::CraftingDataEntry out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entry_type");
        const auto e = detail::to_value<::bedrock::protocol::v407::CraftingDataEntryType, 407>(*v);
        if (!e) return stream.fail(e.error(), "entry_type");
        out.entry_type = *e;
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v431::ShapelessRecipePayload, 431>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_recipe");
            out.shapeless_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v431::ShapelessChemistryRecipePayload, 431>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_chemistry_recipe");
            out.shapeless_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v431::ShapedRecipePayload, 431>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_recipe");
            out.shaped_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v431::ShapedChemistryRecipePayload, 431>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_chemistry_recipe");
            out.shaped_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "multi_recipe");
            out.multi_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_data");
            out.item_data = *v;
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_aux");
            out.item_aux = *v;
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_result");
            out.item_result = std::move(*v);
        }
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "tag");
            out.tag = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::CraftingDataEntry, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::CraftingDataEntry &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::v407::CraftingDataEntryType, 407>(value.entry_type);
        if (!n) return stream.fail(n.error(), "entry_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 554>::serialize(stream, value.shapeless_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 554>::serialize(stream, value.shapeless_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 554>::serialize(stream, value.shaped_recipe);
            if (!r) return stream.fail(r.error(), "shaped_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 554>::serialize(stream, value.shaped_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shaped_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::serialize(stream, value.multi_recipe);
            if (!r) return stream.fail(r.error(), "multi_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        stream.writeVarInt<std::int32_t>(value.item_data);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        stream.writeVarInt<std::int32_t>(value.item_aux);
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, value.item_result);
            if (!r) return stream.fail(r.error(), "item_result");
        }
        stream.write(value.tag);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v554::CraftingDataEntry, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::CraftingDataEntry, Errc>
{
    ::bedrock::protocol::v554::CraftingDataEntry out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entry_type");
        const auto e = detail::to_value<::bedrock::protocol::v407::CraftingDataEntryType, 407>(*v);
        if (!e) return stream.fail(e.error(), "entry_type");
        out.entry_type = *e;
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 554>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_recipe");
            out.shapeless_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 554>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_chemistry_recipe");
            out.shapeless_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 554>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_recipe");
            out.shaped_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 554>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_chemistry_recipe");
            out.shaped_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "multi_recipe");
            out.multi_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_data");
            out.item_data = *v;
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_aux");
            out.item_aux = *v;
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_result");
            out.item_result = std::move(*v);
        }
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "tag");
            out.tag = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v567::CraftingDataEntry, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::CraftingDataEntry &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::v407::CraftingDataEntryType, 567>(value.entry_type);
        if (!n) return stream.fail(n.error(), "entry_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 554>::serialize(stream, value.shapeless_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 554>::serialize(stream, value.shapeless_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 554>::serialize(stream, value.shaped_recipe);
            if (!r) return stream.fail(r.error(), "shaped_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 554>::serialize(stream, value.shaped_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shaped_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::serialize(stream, value.multi_recipe);
            if (!r) return stream.fail(r.error(), "multi_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTransformRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v567::SmithingTransformRecipePayload, 567>::serialize(stream, value.smithing_transform_recipe);
            if (!r) return stream.fail(r.error(), "smithing_transform_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        stream.writeVarInt<std::int32_t>(value.item_data);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        stream.writeVarInt<std::int32_t>(value.item_aux);
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, value.item_result);
            if (!r) return stream.fail(r.error(), "item_result");
        }
        stream.write(value.tag);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v567::CraftingDataEntry, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::CraftingDataEntry, Errc>
{
    ::bedrock::protocol::v567::CraftingDataEntry out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entry_type");
        const auto e = detail::to_value<::bedrock::protocol::v407::CraftingDataEntryType, 567>(*v);
        if (!e) return stream.fail(e.error(), "entry_type");
        out.entry_type = *e;
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 554>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_recipe");
            out.shapeless_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 554>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_chemistry_recipe");
            out.shapeless_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 554>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_recipe");
            out.shaped_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 554>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_chemistry_recipe");
            out.shaped_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "multi_recipe");
            out.multi_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTransformRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v567::SmithingTransformRecipePayload, 567>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "smithing_transform_recipe");
            out.smithing_transform_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_data");
            out.item_data = *v;
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_aux");
            out.item_aux = *v;
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_result");
            out.item_result = std::move(*v);
        }
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "tag");
            out.tag = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v567::CraftingDataEntry, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::CraftingDataEntry &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::v407::CraftingDataEntryType, 567>(value.entry_type);
        if (!n) return stream.fail(n.error(), "entry_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 575>::serialize(stream, value.shapeless_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575>::serialize(stream, value.shapeless_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 575>::serialize(stream, value.shaped_recipe);
            if (!r) return stream.fail(r.error(), "shaped_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 575>::serialize(stream, value.shaped_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shaped_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::serialize(stream, value.multi_recipe);
            if (!r) return stream.fail(r.error(), "multi_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTransformRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v567::SmithingTransformRecipePayload, 575>::serialize(stream, value.smithing_transform_recipe);
            if (!r) return stream.fail(r.error(), "smithing_transform_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        stream.writeVarInt<std::int32_t>(value.item_data);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        stream.writeVarInt<std::int32_t>(value.item_aux);
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, value.item_result);
            if (!r) return stream.fail(r.error(), "item_result");
        }
        stream.write(value.tag);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v567::CraftingDataEntry, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::CraftingDataEntry, Errc>
{
    ::bedrock::protocol::v567::CraftingDataEntry out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entry_type");
        const auto e = detail::to_value<::bedrock::protocol::v407::CraftingDataEntryType, 567>(*v);
        if (!e) return stream.fail(e.error(), "entry_type");
        out.entry_type = *e;
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 575>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_recipe");
            out.shapeless_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_chemistry_recipe");
            out.shapeless_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 575>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_recipe");
            out.shaped_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 575>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_chemistry_recipe");
            out.shaped_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "multi_recipe");
            out.multi_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTransformRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v567::SmithingTransformRecipePayload, 575>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "smithing_transform_recipe");
            out.smithing_transform_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_data");
            out.item_data = *v;
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_aux");
            out.item_aux = *v;
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_result");
            out.item_result = std::move(*v);
        }
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "tag");
            out.tag = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v582::CraftingDataEntry, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::CraftingDataEntry &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.entry_type);
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 575>::serialize(stream, value.shapeless_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575>::serialize(stream, value.shapeless_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 575>::serialize(stream, value.shaped_recipe);
            if (!r) return stream.fail(r.error(), "shaped_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 575>::serialize(stream, value.shaped_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shaped_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::serialize(stream, value.multi_recipe);
            if (!r) return stream.fail(r.error(), "multi_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTransformRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v582::SmithingTransformRecipePayload, 582>::serialize(stream, value.smithing_transform_recipe);
            if (!r) return stream.fail(r.error(), "smithing_transform_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTrimRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v582::SmithingTrimRecipePayload, 582>::serialize(stream, value.smithing_trim_recipe);
            if (!r) return stream.fail(r.error(), "smithing_trim_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        stream.writeVarInt<std::int32_t>(value.item_data);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        stream.writeVarInt<std::int32_t>(value.item_aux);
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, value.item_result);
            if (!r) return stream.fail(r.error(), "item_result");
        }
        stream.write(value.tag);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v582::CraftingDataEntry, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::CraftingDataEntry, Errc>
{
    ::bedrock::protocol::v582::CraftingDataEntry out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entry_type");
        out.entry_type = static_cast<::bedrock::protocol::v407::CraftingDataEntryType>(*v);
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 575>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_recipe");
            out.shapeless_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_chemistry_recipe");
            out.shapeless_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapedRecipePayload, 575>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_recipe");
            out.shaped_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapedChemistryRecipePayload, 575>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_chemistry_recipe");
            out.shaped_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "multi_recipe");
            out.multi_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTransformRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v582::SmithingTransformRecipePayload, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "smithing_transform_recipe");
            out.smithing_transform_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTrimRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v582::SmithingTrimRecipePayload, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "smithing_trim_recipe");
            out.smithing_trim_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_data");
            out.item_data = *v;
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_aux");
            out.item_aux = *v;
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_result");
            out.item_result = std::move(*v);
        }
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "tag");
            out.tag = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v671::CraftingDataEntry, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::CraftingDataEntry &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.entry_type);
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 575>::serialize(stream, value.shapeless_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575>::serialize(stream, value.shapeless_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v671::ShapedRecipePayload, 671>::serialize(stream, value.shaped_recipe);
            if (!r) return stream.fail(r.error(), "shaped_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v671::ShapedChemistryRecipePayload, 671>::serialize(stream, value.shaped_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shaped_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::serialize(stream, value.multi_recipe);
            if (!r) return stream.fail(r.error(), "multi_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTransformRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v582::SmithingTransformRecipePayload, 582>::serialize(stream, value.smithing_transform_recipe);
            if (!r) return stream.fail(r.error(), "smithing_transform_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTrimRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v582::SmithingTrimRecipePayload, 582>::serialize(stream, value.smithing_trim_recipe);
            if (!r) return stream.fail(r.error(), "smithing_trim_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        stream.writeVarInt<std::int32_t>(value.item_data);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        stream.writeVarInt<std::int32_t>(value.item_aux);
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, value.item_result);
            if (!r) return stream.fail(r.error(), "item_result");
        }
        stream.write(value.tag);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v671::CraftingDataEntry, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::CraftingDataEntry, Errc>
{
    ::bedrock::protocol::v671::CraftingDataEntry out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entry_type");
        out.entry_type = static_cast<::bedrock::protocol::v407::CraftingDataEntryType>(*v);
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapelessRecipePayload, 575>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_recipe");
            out.shapeless_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_chemistry_recipe");
            out.shapeless_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v671::ShapedRecipePayload, 671>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_recipe");
            out.shaped_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v671::ShapedChemistryRecipePayload, 671>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_chemistry_recipe");
            out.shaped_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "multi_recipe");
            out.multi_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTransformRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v582::SmithingTransformRecipePayload, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "smithing_transform_recipe");
            out.smithing_transform_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTrimRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v582::SmithingTrimRecipePayload, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "smithing_trim_recipe");
            out.smithing_trim_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_data");
            out.item_data = *v;
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_aux");
            out.item_aux = *v;
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_result");
            out.item_result = std::move(*v);
        }
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "tag");
            out.tag = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::CraftingDataEntry, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::CraftingDataEntry &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.entry_type);
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::ShapelessRecipePayload, 685>::serialize(stream, value.shapeless_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575>::serialize(stream, value.shapeless_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::ShapedRecipePayload, 685>::serialize(stream, value.shaped_recipe);
            if (!r) return stream.fail(r.error(), "shaped_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v671::ShapedChemistryRecipePayload, 671>::serialize(stream, value.shaped_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shaped_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::serialize(stream, value.multi_recipe);
            if (!r) return stream.fail(r.error(), "multi_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTransformRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v582::SmithingTransformRecipePayload, 582>::serialize(stream, value.smithing_transform_recipe);
            if (!r) return stream.fail(r.error(), "smithing_transform_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTrimRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v582::SmithingTrimRecipePayload, 582>::serialize(stream, value.smithing_trim_recipe);
            if (!r) return stream.fail(r.error(), "smithing_trim_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        stream.writeVarInt<std::int32_t>(value.item_data);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        stream.writeVarInt<std::int32_t>(value.item_aux);
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, value.item_result);
            if (!r) return stream.fail(r.error(), "item_result");
        }
        stream.write(value.tag);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v685::CraftingDataEntry, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::CraftingDataEntry, Errc>
{
    ::bedrock::protocol::v685::CraftingDataEntry out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entry_type");
        out.entry_type = static_cast<::bedrock::protocol::v407::CraftingDataEntryType>(*v);
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::ShapelessRecipePayload, 685>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_recipe");
            out.shapeless_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_chemistry_recipe");
            out.shapeless_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::ShapedRecipePayload, 685>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_recipe");
            out.shaped_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v671::ShapedChemistryRecipePayload, 671>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_chemistry_recipe");
            out.shaped_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "multi_recipe");
            out.multi_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTransformRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v582::SmithingTransformRecipePayload, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "smithing_transform_recipe");
            out.smithing_transform_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTrimRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v582::SmithingTrimRecipePayload, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "smithing_trim_recipe");
            out.smithing_trim_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_data");
            out.item_data = *v;
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_aux");
            out.item_aux = *v;
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_result");
            out.item_result = std::move(*v);
        }
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "tag");
            out.tag = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::CraftingDataEntry, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::CraftingDataEntry &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::int32_t>(value.entry_type);
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v685::ShapelessRecipePayload, 685>::serialize(stream, value.shapeless_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575>::serialize(stream, value.shapeless_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::ShapedRecipePayload, 685>::serialize(stream, value.shaped_recipe);
            if (!r) return stream.fail(r.error(), "shaped_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v671::ShapedChemistryRecipePayload, 671>::serialize(stream, value.shaped_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shaped_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::serialize(stream, value.multi_recipe);
            if (!r) return stream.fail(r.error(), "multi_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTransformRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v582::SmithingTransformRecipePayload, 582>::serialize(stream, value.smithing_transform_recipe);
            if (!r) return stream.fail(r.error(), "smithing_transform_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTrimRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v582::SmithingTrimRecipePayload, 582>::serialize(stream, value.smithing_trim_recipe);
            if (!r) return stream.fail(r.error(), "smithing_trim_recipe");
        }
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        stream.writeVarInt<std::int32_t>(value.item_data);
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        stream.writeVarInt<std::int32_t>(value.item_aux);
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::serialize(stream, value.item_result);
            if (!r) return stream.fail(r.error(), "item_result");
        }
        stream.write(value.tag);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v685::CraftingDataEntry, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::CraftingDataEntry, Errc>
{
    ::bedrock::protocol::v685::CraftingDataEntry out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entry_type");
        out.entry_type = static_cast<::bedrock::protocol::v407::CraftingDataEntryType>(*v);
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v685::ShapelessRecipePayload, 685>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_recipe");
            out.shapeless_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_chemistry_recipe");
            out.shapeless_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::ShapedRecipePayload, 685>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_recipe");
            out.shaped_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v671::ShapedChemistryRecipePayload, 671>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_chemistry_recipe");
            out.shaped_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "multi_recipe");
            out.multi_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTransformRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v582::SmithingTransformRecipePayload, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "smithing_transform_recipe");
            out.smithing_transform_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTrimRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v582::SmithingTrimRecipePayload, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "smithing_trim_recipe");
            out.smithing_trim_recipe = std::move(*v);
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_data");
            out.item_data = *v;
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe)) {
        {
            auto v = stream.readVarInt<std::int32_t>();
            if (!v) return stream.fail(v.error(), "item_aux");
            out.item_aux = *v;
        }
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::FurnaceAuxRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v407::SerializedNetworkItemInstanceDescriptor, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "item_result");
            out.item_result = std::move(*v);
        }
        {
            auto v = stream.read<std::string>();
            if (!v) return stream.fail(v.error(), "tag");
            out.tag = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::CraftingDataEntry, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::CraftingDataEntry &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::v407::CraftingDataEntryType, 975>(value.entry_type);
        if (!n) return stream.fail(n.error(), "entry_type");
        stream.writeVarInt<std::int32_t>(*n);
    }
    if (((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) || ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto r = Serializer<::bedrock::protocol::v685::ShapelessRecipePayload, 685>::serialize(stream, value.shapeless_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575>::serialize(stream, value.shapeless_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shapeless_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v685::ShapedRecipePayload, 685>::serialize(stream, value.shaped_recipe);
            if (!r) return stream.fail(r.error(), "shaped_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v671::ShapedChemistryRecipePayload, 671>::serialize(stream, value.shaped_chemistry_recipe);
            if (!r) return stream.fail(r.error(), "shaped_chemistry_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::serialize(stream, value.multi_recipe);
            if (!r) return stream.fail(r.error(), "multi_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTransformRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v582::SmithingTransformRecipePayload, 582>::serialize(stream, value.smithing_transform_recipe);
            if (!r) return stream.fail(r.error(), "smithing_transform_recipe");
        }
    }
    if ((value.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTrimRecipe)) {
        {
            auto r = Serializer<::bedrock::protocol::v582::SmithingTrimRecipePayload, 582>::serialize(stream, value.smithing_trim_recipe);
            if (!r) return stream.fail(r.error(), "smithing_trim_recipe");
        }
    }
    return {};
}

auto Serializer<::bedrock::protocol::v975::CraftingDataEntry, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::CraftingDataEntry, Errc>
{
    ::bedrock::protocol::v975::CraftingDataEntry out;
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "entry_type");
        const auto e = detail::to_value<::bedrock::protocol::v407::CraftingDataEntryType, 975>(*v);
        if (!e) return stream.fail(e.error(), "entry_type");
        out.entry_type = *e;
    }
    if (((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessRecipe)) || ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::UserDataShapelessRecipe))) {
        {
            auto v = Serializer<::bedrock::protocol::v685::ShapelessRecipePayload, 685>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_recipe");
            out.shapeless_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapelessChemistryRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v554::ShapelessChemistryRecipePayload, 575>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shapeless_chemistry_recipe");
            out.shapeless_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v685::ShapedRecipePayload, 685>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_recipe");
            out.shaped_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::ShapedChemistryRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v671::ShapedChemistryRecipePayload, 671>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "shaped_chemistry_recipe");
            out.shaped_chemistry_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::MultiRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "multi_recipe");
            out.multi_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTransformRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v582::SmithingTransformRecipePayload, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "smithing_transform_recipe");
            out.smithing_transform_recipe = std::move(*v);
        }
    }
    if ((out.entry_type) == (::bedrock::protocol::v407::CraftingDataEntryType::SmithingTrimRecipe)) {
        {
            auto v = Serializer<::bedrock::protocol::v582::SmithingTrimRecipePayload, 582>::deserialize(stream);
            if (!v) return stream.fail(v.error(), "smithing_trim_recipe");
            out.smithing_trim_recipe = std::move(*v);
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CraftingDataPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CraftingDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.crafting_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.crafting_entries) {
        {
            auto r = Serializer<::bedrock::protocol::v407::CraftingDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "crafting_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.potion_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.potion_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "potion_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.container_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.container_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "container_mix_entries", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.clear_recipes);
    return {};
}

auto Serializer<::bedrock::protocol::v407::CraftingDataPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CraftingDataPacket, Errc>
{
    ::bedrock::protocol::v407::CraftingDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "crafting_entries");
        out.crafting_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.crafting_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::CraftingDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "crafting_entries", i0);
                out.crafting_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "potion_mix_entries");
        out.potion_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.potion_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "potion_mix_entries", i0);
                out.potion_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "container_mix_entries");
        out.container_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.container_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "container_mix_entries", i0);
                out.container_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "clear_recipes");
        out.clear_recipes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CraftingDataPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CraftingDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.crafting_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.crafting_entries) {
        {
            auto r = Serializer<::bedrock::protocol::v407::CraftingDataEntry, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "crafting_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.potion_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.potion_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "potion_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.container_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.container_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "container_mix_entries", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.clear_recipes);
    return {};
}

auto Serializer<::bedrock::protocol::v407::CraftingDataPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CraftingDataPacket, Errc>
{
    ::bedrock::protocol::v407::CraftingDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "crafting_entries");
        out.crafting_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.crafting_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::CraftingDataEntry, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "crafting_entries", i0);
                out.crafting_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "potion_mix_entries");
        out.potion_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.potion_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "potion_mix_entries", i0);
                out.potion_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "container_mix_entries");
        out.container_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.container_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "container_mix_entries", i0);
                out.container_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "clear_recipes");
        out.clear_recipes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::CraftingDataPacket, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::CraftingDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.crafting_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.crafting_entries) {
        {
            auto r = Serializer<::bedrock::protocol::v431::CraftingDataEntry, 431>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "crafting_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.potion_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.potion_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "potion_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.container_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.container_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "container_mix_entries", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.clear_recipes);
    return {};
}

auto Serializer<::bedrock::protocol::v431::CraftingDataPacket, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::CraftingDataPacket, Errc>
{
    ::bedrock::protocol::v431::CraftingDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "crafting_entries");
        out.crafting_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.crafting_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v431::CraftingDataEntry, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "crafting_entries", i0);
                out.crafting_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "potion_mix_entries");
        out.potion_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.potion_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "potion_mix_entries", i0);
                out.potion_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "container_mix_entries");
        out.container_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.container_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "container_mix_entries", i0);
                out.container_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "clear_recipes");
        out.clear_recipes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v465::CraftingDataPacket, 465>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v465::CraftingDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.crafting_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.crafting_entries) {
        {
            auto r = Serializer<::bedrock::protocol::v431::CraftingDataEntry, 431>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "crafting_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.potion_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.potion_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "potion_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.container_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.container_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "container_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.material_reducer_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.material_reducer_entries) {
        {
            auto r = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "material_reducer_entries", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.clear_recipes);
    return {};
}

auto Serializer<::bedrock::protocol::v465::CraftingDataPacket, 465>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v465::CraftingDataPacket, Errc>
{
    ::bedrock::protocol::v465::CraftingDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "crafting_entries");
        out.crafting_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.crafting_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v431::CraftingDataEntry, 431>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "crafting_entries", i0);
                out.crafting_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "potion_mix_entries");
        out.potion_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.potion_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "potion_mix_entries", i0);
                out.potion_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "container_mix_entries");
        out.container_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.container_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "container_mix_entries", i0);
                out.container_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "material_reducer_entries");
        out.material_reducer_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.material_reducer_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "material_reducer_entries", i0);
                out.material_reducer_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "clear_recipes");
        out.clear_recipes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v554::CraftingDataPacket, 554>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v554::CraftingDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.crafting_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.crafting_entries) {
        {
            auto r = Serializer<::bedrock::protocol::v554::CraftingDataEntry, 554>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "crafting_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.potion_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.potion_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "potion_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.container_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.container_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "container_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.material_reducer_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.material_reducer_entries) {
        {
            auto r = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "material_reducer_entries", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.clear_recipes);
    return {};
}

auto Serializer<::bedrock::protocol::v554::CraftingDataPacket, 554>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v554::CraftingDataPacket, Errc>
{
    ::bedrock::protocol::v554::CraftingDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "crafting_entries");
        out.crafting_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.crafting_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v554::CraftingDataEntry, 554>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "crafting_entries", i0);
                out.crafting_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "potion_mix_entries");
        out.potion_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.potion_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "potion_mix_entries", i0);
                out.potion_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "container_mix_entries");
        out.container_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.container_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "container_mix_entries", i0);
                out.container_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "material_reducer_entries");
        out.material_reducer_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.material_reducer_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "material_reducer_entries", i0);
                out.material_reducer_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "clear_recipes");
        out.clear_recipes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v567::CraftingDataPacket, 567>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::CraftingDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.crafting_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.crafting_entries) {
        {
            auto r = Serializer<::bedrock::protocol::v567::CraftingDataEntry, 567>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "crafting_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.potion_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.potion_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "potion_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.container_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.container_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "container_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.material_reducer_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.material_reducer_entries) {
        {
            auto r = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "material_reducer_entries", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.clear_recipes);
    return {};
}

auto Serializer<::bedrock::protocol::v567::CraftingDataPacket, 567>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::CraftingDataPacket, Errc>
{
    ::bedrock::protocol::v567::CraftingDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "crafting_entries");
        out.crafting_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.crafting_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v567::CraftingDataEntry, 567>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "crafting_entries", i0);
                out.crafting_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "potion_mix_entries");
        out.potion_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.potion_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "potion_mix_entries", i0);
                out.potion_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "container_mix_entries");
        out.container_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.container_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "container_mix_entries", i0);
                out.container_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "material_reducer_entries");
        out.material_reducer_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.material_reducer_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "material_reducer_entries", i0);
                out.material_reducer_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "clear_recipes");
        out.clear_recipes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v567::CraftingDataPacket, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v567::CraftingDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.crafting_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.crafting_entries) {
        {
            auto r = Serializer<::bedrock::protocol::v567::CraftingDataEntry, 575>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "crafting_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.potion_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.potion_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "potion_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.container_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.container_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "container_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.material_reducer_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.material_reducer_entries) {
        {
            auto r = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "material_reducer_entries", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.clear_recipes);
    return {};
}

auto Serializer<::bedrock::protocol::v567::CraftingDataPacket, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v567::CraftingDataPacket, Errc>
{
    ::bedrock::protocol::v567::CraftingDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "crafting_entries");
        out.crafting_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.crafting_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v567::CraftingDataEntry, 575>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "crafting_entries", i0);
                out.crafting_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "potion_mix_entries");
        out.potion_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.potion_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "potion_mix_entries", i0);
                out.potion_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "container_mix_entries");
        out.container_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.container_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "container_mix_entries", i0);
                out.container_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "material_reducer_entries");
        out.material_reducer_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.material_reducer_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "material_reducer_entries", i0);
                out.material_reducer_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "clear_recipes");
        out.clear_recipes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v582::CraftingDataPacket, 582>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v582::CraftingDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.crafting_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.crafting_entries) {
        {
            auto r = Serializer<::bedrock::protocol::v582::CraftingDataEntry, 582>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "crafting_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.potion_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.potion_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "potion_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.container_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.container_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "container_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.material_reducer_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.material_reducer_entries) {
        {
            auto r = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "material_reducer_entries", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.clear_recipes);
    return {};
}

auto Serializer<::bedrock::protocol::v582::CraftingDataPacket, 582>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v582::CraftingDataPacket, Errc>
{
    ::bedrock::protocol::v582::CraftingDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "crafting_entries");
        out.crafting_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.crafting_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v582::CraftingDataEntry, 582>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "crafting_entries", i0);
                out.crafting_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "potion_mix_entries");
        out.potion_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.potion_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "potion_mix_entries", i0);
                out.potion_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "container_mix_entries");
        out.container_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.container_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "container_mix_entries", i0);
                out.container_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "material_reducer_entries");
        out.material_reducer_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.material_reducer_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "material_reducer_entries", i0);
                out.material_reducer_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "clear_recipes");
        out.clear_recipes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v671::CraftingDataPacket, 671>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v671::CraftingDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.crafting_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.crafting_entries) {
        {
            auto r = Serializer<::bedrock::protocol::v671::CraftingDataEntry, 671>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "crafting_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.potion_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.potion_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "potion_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.container_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.container_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "container_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.material_reducer_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.material_reducer_entries) {
        {
            auto r = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "material_reducer_entries", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.clear_recipes);
    return {};
}

auto Serializer<::bedrock::protocol::v671::CraftingDataPacket, 671>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v671::CraftingDataPacket, Errc>
{
    ::bedrock::protocol::v671::CraftingDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "crafting_entries");
        out.crafting_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.crafting_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v671::CraftingDataEntry, 671>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "crafting_entries", i0);
                out.crafting_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "potion_mix_entries");
        out.potion_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.potion_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "potion_mix_entries", i0);
                out.potion_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "container_mix_entries");
        out.container_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.container_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "container_mix_entries", i0);
                out.container_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "material_reducer_entries");
        out.material_reducer_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.material_reducer_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "material_reducer_entries", i0);
                out.material_reducer_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "clear_recipes");
        out.clear_recipes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::CraftingDataPacket, 685>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::CraftingDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.crafting_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.crafting_entries) {
        {
            auto r = Serializer<::bedrock::protocol::v685::CraftingDataEntry, 685>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "crafting_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.potion_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.potion_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "potion_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.container_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.container_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "container_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.material_reducer_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.material_reducer_entries) {
        {
            auto r = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "material_reducer_entries", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.clear_recipes);
    return {};
}

auto Serializer<::bedrock::protocol::v685::CraftingDataPacket, 685>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::CraftingDataPacket, Errc>
{
    ::bedrock::protocol::v685::CraftingDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "crafting_entries");
        out.crafting_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.crafting_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v685::CraftingDataEntry, 685>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "crafting_entries", i0);
                out.crafting_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "potion_mix_entries");
        out.potion_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.potion_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "potion_mix_entries", i0);
                out.potion_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "container_mix_entries");
        out.container_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.container_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "container_mix_entries", i0);
                out.container_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "material_reducer_entries");
        out.material_reducer_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.material_reducer_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "material_reducer_entries", i0);
                out.material_reducer_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "clear_recipes");
        out.clear_recipes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v685::CraftingDataPacket, 748>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v685::CraftingDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.crafting_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.crafting_entries) {
        {
            auto r = Serializer<::bedrock::protocol::v685::CraftingDataEntry, 748>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "crafting_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.potion_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.potion_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "potion_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.container_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.container_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "container_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.material_reducer_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.material_reducer_entries) {
        {
            auto r = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "material_reducer_entries", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.clear_recipes);
    return {};
}

auto Serializer<::bedrock::protocol::v685::CraftingDataPacket, 748>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v685::CraftingDataPacket, Errc>
{
    ::bedrock::protocol::v685::CraftingDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "crafting_entries");
        out.crafting_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.crafting_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v685::CraftingDataEntry, 748>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "crafting_entries", i0);
                out.crafting_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "potion_mix_entries");
        out.potion_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.potion_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "potion_mix_entries", i0);
                out.potion_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "container_mix_entries");
        out.container_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.container_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "container_mix_entries", i0);
                out.container_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "material_reducer_entries");
        out.material_reducer_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.material_reducer_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "material_reducer_entries", i0);
                out.material_reducer_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "clear_recipes");
        out.clear_recipes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v975::CraftingDataPacket, 975>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v975::CraftingDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.crafting_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.crafting_entries) {
        {
            auto r = Serializer<::bedrock::protocol::v975::CraftingDataEntry, 975>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "crafting_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.potion_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.potion_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "potion_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.container_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.container_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "container_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.material_reducer_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.material_reducer_entries) {
        {
            auto r = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "material_reducer_entries", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.clear_recipes);
    return {};
}

auto Serializer<::bedrock::protocol::v975::CraftingDataPacket, 975>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v975::CraftingDataPacket, Errc>
{
    ::bedrock::protocol::v975::CraftingDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "crafting_entries");
        out.crafting_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.crafting_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v975::CraftingDataEntry, 975>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "crafting_entries", i0);
                out.crafting_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "potion_mix_entries");
        out.potion_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.potion_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "potion_mix_entries", i0);
                out.potion_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "container_mix_entries");
        out.container_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.container_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "container_mix_entries", i0);
                out.container_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "material_reducer_entries");
        out.material_reducer_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.material_reducer_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "material_reducer_entries", i0);
                out.material_reducer_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "clear_recipes");
        out.clear_recipes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::CraftingDataPacket, 2168>::serialize(BinaryWriter &stream, const ::bedrock::protocol::CraftingDataPacket &value) -> std::expected<void, Errc>
{
    stream.writeVarInt<std::uint32_t>(value.shaped_recipes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.shaped_recipes) {
        {
            auto r = Serializer<::bedrock::protocol::ShapedRecipePayload, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "shaped_recipes", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.shapeless_recipes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.shapeless_recipes) {
        {
            auto r = Serializer<::bedrock::protocol::ShapelessRecipePayload, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "shapeless_recipes", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.multi_recipes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.multi_recipes) {
        {
            auto r = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "multi_recipes", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.user_data_shapeless_recipes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.user_data_shapeless_recipes) {
        {
            auto r = Serializer<::bedrock::protocol::ShapelessRecipePayload, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "user_data_shapeless_recipes", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.shapeless_chemistry_recipes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.shapeless_chemistry_recipes) {
        {
            auto r = Serializer<::bedrock::protocol::ShapelessRecipePayload, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "shapeless_chemistry_recipes", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.shaped_chemistry_recipes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.shaped_chemistry_recipes) {
        {
            auto r = Serializer<::bedrock::protocol::ShapedRecipePayload, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "shaped_chemistry_recipes", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.smithing_transform_recipes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.smithing_transform_recipes) {
        {
            auto r = Serializer<::bedrock::protocol::SmithingTransformRecipePayload, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "smithing_transform_recipes", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.smithing_trim_recipes.size());
    for (std::size_t i0 = 0; const auto &e0 : value.smithing_trim_recipes) {
        {
            auto r = Serializer<::bedrock::protocol::SmithingTrimRecipePayload, 2168>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "smithing_trim_recipes", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.potion_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.potion_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "potion_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.container_mix_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.container_mix_entries) {
        {
            auto r = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "container_mix_entries", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.material_reducer_entries.size());
    for (std::size_t i0 = 0; const auto &e0 : value.material_reducer_entries) {
        {
            auto r = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "material_reducer_entries", i0);
        }
        ++i0;
    }
    stream.write<bool>(value.clear_recipes);
    return {};
}

auto Serializer<::bedrock::protocol::CraftingDataPacket, 2168>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::CraftingDataPacket, Errc>
{
    ::bedrock::protocol::CraftingDataPacket out;
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "shaped_recipes");
        out.shaped_recipes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.shaped_recipes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ShapedRecipePayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "shaped_recipes", i0);
                out.shaped_recipes.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "shapeless_recipes");
        out.shapeless_recipes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.shapeless_recipes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ShapelessRecipePayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "shapeless_recipes", i0);
                out.shapeless_recipes.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "multi_recipes");
        out.multi_recipes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.multi_recipes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MultiRecipePayload, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "multi_recipes", i0);
                out.multi_recipes.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "user_data_shapeless_recipes");
        out.user_data_shapeless_recipes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.user_data_shapeless_recipes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ShapelessRecipePayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "user_data_shapeless_recipes", i0);
                out.user_data_shapeless_recipes.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "shapeless_chemistry_recipes");
        out.shapeless_chemistry_recipes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.shapeless_chemistry_recipes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ShapelessRecipePayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "shapeless_chemistry_recipes", i0);
                out.shapeless_chemistry_recipes.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "shaped_chemistry_recipes");
        out.shaped_chemistry_recipes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.shaped_chemistry_recipes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ShapedRecipePayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "shaped_chemistry_recipes", i0);
                out.shaped_chemistry_recipes.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "smithing_transform_recipes");
        out.smithing_transform_recipes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.smithing_transform_recipes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SmithingTransformRecipePayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "smithing_transform_recipes", i0);
                out.smithing_transform_recipes.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "smithing_trim_recipes");
        out.smithing_trim_recipes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.smithing_trim_recipes.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::SmithingTrimRecipePayload, 2168>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "smithing_trim_recipes", i0);
                out.smithing_trim_recipes.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "potion_mix_entries");
        out.potion_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.potion_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::PotionMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "potion_mix_entries", i0);
                out.potion_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "container_mix_entries");
        out.container_mix_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.container_mix_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::ContainerMixDataEntry, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "container_mix_entries", i0);
                out.container_mix_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "material_reducer_entries");
        out.material_reducer_entries.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.material_reducer_entries.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::MaterialReducerDataEntry, 465>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "material_reducer_entries", i0);
                out.material_reducer_entries.back() = std::move(*v);
            }
        }
    }
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "clear_recipes");
        out.clear_recipes = *v;
    }
    return out;
}

auto Serializer<::bedrock::protocol::v575::UnlockedRecipesPacket, 575>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v575::UnlockedRecipesPacket &value) -> std::expected<void, Errc>
{
    stream.write<bool>(value.newly_unlocked);
    stream.writeVarInt<std::uint32_t>(value.unlocked_recipes.size());
    for (const auto &e0 : value.unlocked_recipes) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::v575::UnlockedRecipesPacket, 575>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v575::UnlockedRecipesPacket, Errc>
{
    ::bedrock::protocol::v575::UnlockedRecipesPacket out;
    {
        auto v = stream.read<bool>();
        if (!v) return stream.fail(v.error(), "newly_unlocked");
        out.newly_unlocked = *v;
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "unlocked_recipes");
        out.unlocked_recipes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.unlocked_recipes.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "unlocked_recipes", i0);
                out.unlocked_recipes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::UnlockedRecipesPacket, 589>::serialize(BinaryWriter &stream, const ::bedrock::protocol::UnlockedRecipesPacket &value) -> std::expected<void, Errc>
{
    stream.write<std::uint32_t>(value.packet_type);
    stream.writeVarInt<std::uint32_t>(value.unlocked_recipes.size());
    for (const auto &e0 : value.unlocked_recipes) {
        stream.write(e0);
    }
    return {};
}

auto Serializer<::bedrock::protocol::UnlockedRecipesPacket, 589>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::UnlockedRecipesPacket, Errc>
{
    ::bedrock::protocol::UnlockedRecipesPacket out;
    {
        auto v = stream.read<std::uint32_t>();
        if (!v) return stream.fail(v.error(), "packet_type");
        out.packet_type = static_cast<::bedrock::protocol::UnlockedRecipesPacket_nested::PacketType>(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "unlocked_recipes");
        out.unlocked_recipes.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.unlocked_recipes.emplace_back();
            {
                auto v = stream.read<std::string>();
                if (!v) return stream.fail(v.error(), "unlocked_recipes", i0);
                out.unlocked_recipes.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CraftingEventPacket, 407>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CraftingEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.type);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 407>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.writeVarInt<std::uint32_t>(value.inputs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.inputs) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "inputs", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.outputs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.outputs) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "outputs", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CraftingEventPacket, 407>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CraftingEventPacket, Errc>
{
    ::bedrock::protocol::v407::CraftingEventPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 407>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "inputs");
        out.inputs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.inputs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "inputs", i0);
                out.inputs.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "outputs");
        out.outputs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.outputs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "outputs", i0);
                out.outputs.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v407::CraftingEventPacket, 419>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v407::CraftingEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.type);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 419>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.writeVarInt<std::uint32_t>(value.inputs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.inputs) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "inputs", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.outputs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.outputs) {
        {
            auto r = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "outputs", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v407::CraftingEventPacket, 419>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v407::CraftingEventPacket, Errc>
{
    ::bedrock::protocol::v407::CraftingEventPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 419>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "inputs");
        out.inputs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.inputs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "inputs", i0);
                out.inputs.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "outputs");
        out.outputs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.outputs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::v407::ItemInstance, 419>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "outputs", i0);
                out.outputs.back() = std::move(*v);
            }
        }
    }
    return out;
}

auto Serializer<::bedrock::protocol::v431::CraftingEventPacket, 431>::serialize(BinaryWriter &stream, const ::bedrock::protocol::v431::CraftingEventPacket &value) -> std::expected<void, Errc>
{
    {
        const auto n = detail::to_number<::bedrock::protocol::ContainerID, 407>(value.container_id);
        if (!n) return stream.fail(n.error(), "container_id");
        stream.write<std::uint8_t>(*n);
    }
    stream.writeVarInt<std::int32_t>(value.type);
    {
        auto r = Serializer<::bedrock::protocol::UUID, 431>::serialize(stream, value.uuid);
        if (!r) return stream.fail(r.error(), "uuid");
    }
    stream.writeVarInt<std::uint32_t>(value.inputs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.inputs) {
        {
            auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "inputs", i0);
        }
        ++i0;
    }
    stream.writeVarInt<std::uint32_t>(value.outputs.size());
    for (std::size_t i0 = 0; const auto &e0 : value.outputs) {
        {
            auto r = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::serialize(stream, e0);
            if (!r) return stream.fail(r.error(), "outputs", i0);
        }
        ++i0;
    }
    return {};
}

auto Serializer<::bedrock::protocol::v431::CraftingEventPacket, 431>::deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::v431::CraftingEventPacket, Errc>
{
    ::bedrock::protocol::v431::CraftingEventPacket out;
    {
        auto v = stream.read<std::uint8_t>();
        if (!v) return stream.fail(v.error(), "container_id");
        const auto n = static_cast<std::int8_t>(*v);
        if (static_cast<std::uint8_t>(n) != *v) return stream.fail(Errc::out_of_range, "container_id");
        const auto e = detail::to_value<::bedrock::protocol::ContainerID, 407>(n);
        if (!e) return stream.fail(e.error(), "container_id");
        out.container_id = *e;
    }
    {
        auto v = stream.readVarInt<std::int32_t>();
        if (!v) return stream.fail(v.error(), "type");
        out.type = *v;
    }
    {
        auto v = Serializer<::bedrock::protocol::UUID, 431>::deserialize(stream);
        if (!v) return stream.fail(v.error(), "uuid");
        out.uuid = std::move(*v);
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "inputs");
        out.inputs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.inputs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "inputs", i0);
                out.inputs.back() = std::move(*v);
            }
        }
    }
    {
        auto count0 = stream.readVarInt<std::uint32_t>();
        if (!count0) return stream.fail(count0.error(), "outputs");
        out.outputs.reserve(detail::initialCapacity(static_cast<std::size_t>(*count0)));
        for (std::size_t i0 = 0; i0 < static_cast<std::size_t>(*count0); ++i0) {
            out.outputs.emplace_back();
            {
                auto v = Serializer<::bedrock::protocol::NetworkItemStackDescriptor, 407>::deserialize(stream);
                if (!v) return stream.fail(v.error(), "outputs", i0);
                out.outputs.back() = std::move(*v);
            }
        }
    }
    return out;
}

}  // namespace bedrock::protocol
