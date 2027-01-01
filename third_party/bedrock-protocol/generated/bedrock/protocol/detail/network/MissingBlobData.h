#pragma once
// IWYU pragma: private, include <bedrock/protocol/network.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <expected>
#include <string_view>
#include <vector>

#include <bedrock/protocol/detail/reflect.hpp>
#include <bedrock/protocol/serializer.hpp>
#include <bedrock/protocol/stream.hpp>

namespace bedrock::protocol {

struct MissingBlobData {
    std::uint64_t blob_id{};
    std::vector<std::byte> blob_data{};

    friend bool operator==(const MissingBlobData &, const MissingBlobData &) = default;
};

namespace detail {

template <int V> requires (V >= 407 && V <= 2259)
struct MissingBlobData_ { using type = ::bedrock::protocol::MissingBlobData; };

}  // namespace detail

template <int V> using MissingBlobData_ = typename detail::MissingBlobData_<V>::type;

namespace detail {

template <>
inline constexpr bool is_reflected_struct_v<::bedrock::protocol::MissingBlobData> = true;

template <>
inline constexpr std::string_view struct_name_v<::bedrock::protocol::MissingBlobData>{"MissingBlobData"};

template <>
inline constexpr std::array<std::string_view, 2> field_names_v<::bedrock::protocol::MissingBlobData>{{
    "blob_id",
    "blob_data",
}};

template <>
struct field_accessor<::bedrock::protocol::MissingBlobData> {
    template <std::size_t I, typename S>
    static constexpr auto &get(S &value) noexcept
    {
        if constexpr (I == 0) {
            return value.blob_id;
        }
        else {
            return value.blob_data;
        }
    }
};

}  // namespace detail

template <>
struct Serializer<::bedrock::protocol::MissingBlobData, 407> {
    static constexpr int since = 407;
    static auto serialize(BinaryWriter &stream, const ::bedrock::protocol::MissingBlobData &value) -> std::expected<void, Errc>;
    static auto deserialize(BinaryReader &stream) -> std::expected<::bedrock::protocol::MissingBlobData, Errc>;
};

template <int V> requires (V >= 407 && V <= 2259)
struct Serializer<::bedrock::protocol::MissingBlobData, V> : Serializer<::bedrock::protocol::MissingBlobData, 407> {};

}  // namespace bedrock::protocol
