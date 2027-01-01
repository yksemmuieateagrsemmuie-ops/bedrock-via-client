#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

#include <bedrock/protocol/detail/actor/DataItemEntry.h>

namespace bedrock::protocol {

namespace SynchedActorData_nested {

struct CopyableDataList {
    std::vector<::bedrock::protocol::DataItemEntry> data{};

    friend bool operator==(const CopyableDataList &, const CopyableDataList &) = default;
};

}  // namespace SynchedActorData_nested

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SynchedActorData_nested::CopyableDataList> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SynchedActorData_nested::CopyableDataList>{"SynchedActorData::CopyableDataList"};

template <>
inline constexpr std::array<std::string_view, 1> field_names_v<::bedrock::protocol::SynchedActorData_nested::CopyableDataList>{{
    "data",
}};

template <>
struct field_accessor<::bedrock::protocol::SynchedActorData_nested::CopyableDataList> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        return value.data;
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SynchedActorData_nested::CopyableDataList &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, Errc>;
};

template <int V> requires (V >= 407 && V < 2168)
struct Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, V> : Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 407> {};

template <>
struct Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168> {
    static constexpr int since = 2168;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::SynchedActorData_nested::CopyableDataList &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, Errc>;
};

template <int V> requires (V >= 2168 && V <= 2259)
struct Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, V> : Serializer<::bedrock::protocol::SynchedActorData_nested::CopyableDataList, 2168> {};

}  // namespace bedrock::protocol
