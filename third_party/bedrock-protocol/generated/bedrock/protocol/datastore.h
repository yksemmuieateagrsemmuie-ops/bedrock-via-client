#pragma once

#include <array>
#include <string_view>

#include <bedrock/protocol/detail/reflect.hpp>

#include <bedrock/protocol/detail/datastore/ClientboundDataStorePacket.h>
#include <bedrock/protocol/detail/datastore/DataStoreChange.h>
#include <bedrock/protocol/detail/datastore/DataStoreRemoval.h>
#include <bedrock/protocol/detail/datastore/DataStoreSyncPacket.h>
#include <bedrock/protocol/detail/datastore/DataStoreUpdate.h>
#include <bedrock/protocol/detail/datastore/ServerboundDataStorePacket.h>

namespace bedrock::protocol {

template <int V>
struct datastore_types;

template <int V> requires (V >= 407 && V < 859)
struct datastore_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::DataStoreChange,
        ::bedrock::protocol::v407::DataStoreRemoval>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 859 && V < 898)
struct datastore_types<V> {
    using types = type_list<
        ::bedrock::protocol::v407::DataStoreChange,
        ::bedrock::protocol::v407::DataStoreRemoval,
        ::bedrock::protocol::v859::DataStoreSyncPacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 898 && V < 924)
struct datastore_types<V> {
    using types = type_list<
        ::bedrock::protocol::v898::DataStoreUpdate,
        ::bedrock::protocol::v407::DataStoreChange,
        ::bedrock::protocol::v407::DataStoreRemoval,
        ::bedrock::protocol::v898::ClientboundDataStorePacket,
        ::bedrock::protocol::v898::ServerboundDataStorePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V >= 924 && V < 2259)
struct datastore_types<V> {
    using types = type_list<
        ::bedrock::protocol::v924::DataStoreUpdate,
        ::bedrock::protocol::v407::DataStoreChange,
        ::bedrock::protocol::v407::DataStoreRemoval,
        ::bedrock::protocol::v924::ClientboundDataStorePacket,
        ::bedrock::protocol::v924::ServerboundDataStorePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

template <int V> requires (V == 2259)
struct datastore_types<V> {
    using types = type_list<
        ::bedrock::protocol::DataStoreUpdate,
        ::bedrock::protocol::DataStoreChange,
        ::bedrock::protocol::DataStoreRemoval,
        ::bedrock::protocol::ClientboundDataStorePacket,
        ::bedrock::protocol::ServerboundDataStorePacket>;
    using labelled = type_list<>;
    static constexpr std::array<std::string_view, 0> labels{};
};

}  // namespace bedrock::protocol
