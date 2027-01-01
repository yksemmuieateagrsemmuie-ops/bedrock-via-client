#pragma once
// IWYU pragma: private, include <bedrock/protocol/actor.h>

#include <array>
#include <cstddef>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/actor/SynchedActorData/CopyableDataList.h>

namespace bedrock::protocol {

struct SynchedActorData {
    using CopyableDataList = ::bedrock::protocol::SynchedActorData_nested::CopyableDataList;

    friend bool operator==(const SynchedActorData &, const SynchedActorData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct SynchedActorData_ { using type = ::bedrock::protocol::SynchedActorData; };

}  // namespace detail

template <int V> using SynchedActorData_ = typename detail::SynchedActorData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::SynchedActorData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::SynchedActorData>{"SynchedActorData"};

template <>
inline constexpr std::array<std::string_view, 0> field_names_v<::bedrock::protocol::SynchedActorData>{{
}};

}  // namespace detail

}  // namespace bedrock::protocol
