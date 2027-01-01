#pragma once

#include "bedrock/protocol/detail/reflect.hpp"
#include "bedrock/protocol/packets_fwd.hpp"
#include "bedrock/protocol/serializer.hpp"

#include <bedrock/protocol/ability.h>
#include <bedrock/protocol/actor.h>
#include <bedrock/protocol/attribute.h>
#include <bedrock/protocol/biome.h>
#include <bedrock/protocol/block.h>
#include <bedrock/protocol/boss.h>
#include <bedrock/protocol/camera.h>
#include <bedrock/protocol/chunk.h>
#include <bedrock/protocol/command.h>
#include <bedrock/protocol/common.h>
#include <bedrock/protocol/crafting.h>
#include <bedrock/protocol/datastore.h>
#include <bedrock/protocol/diagnostics.h>
#include <bedrock/protocol/dimension.h>
#include <bedrock/protocol/editor.h>
#include <bedrock/protocol/edu.h>
#include <bedrock/protocol/effect.h>
#include <bedrock/protocol/enchanting.h>
#include <bedrock/protocol/game.h>
#include <bedrock/protocol/graphics.h>
#include <bedrock/protocol/input.h>
#include <bedrock/protocol/inventory.h>
#include <bedrock/protocol/item.h>
#include <bedrock/protocol/item_stack.h>
#include <bedrock/protocol/level.h>
#include <bedrock/protocol/map.h>
#include <bedrock/protocol/molang.h>
#include <bedrock/protocol/movement.h>
#include <bedrock/protocol/nbt.h>
#include <bedrock/protocol/network.h>
#include <bedrock/protocol/pack.h>
#include <bedrock/protocol/player.h>
#include <bedrock/protocol/presence.h>
#include <bedrock/protocol/scoreboard.h>
#include <bedrock/protocol/script.h>
#include <bedrock/protocol/skin.h>
#include <bedrock/protocol/sound.h>
#include <bedrock/protocol/store.h>
#include <bedrock/protocol/structure.h>
#include <bedrock/protocol/telemetry.h>
#include <bedrock/protocol/text.h>
#include <bedrock/protocol/transaction.h>
#include <bedrock/protocol/ui.h>
#include <bedrock/protocol/voxelshape.h>

namespace bedrock::protocol {

namespace v407 {

inline constexpr int version = 407;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v407

namespace v408 {

inline constexpr int version = 408;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v408

namespace v419 {

inline constexpr int version = 419;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v419

namespace v422 {

inline constexpr int version = 422;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v422

namespace v428 {

inline constexpr int version = 428;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v428

namespace v431 {

inline constexpr int version = 431;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v431

namespace v440 {

inline constexpr int version = 440;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v440

namespace v448 {

inline constexpr int version = 448;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v448

namespace v465 {

inline constexpr int version = 465;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v465

namespace v471 {

inline constexpr int version = 471;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v471

namespace v475 {

inline constexpr int version = 475;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v475

namespace v486 {

inline constexpr int version = 486;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v486

namespace v503 {

inline constexpr int version = 503;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v503

namespace v527 {

inline constexpr int version = 527;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v527

namespace v534 {

inline constexpr int version = 534;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v534

namespace v544 {

inline constexpr int version = 544;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v544

namespace v554 {

inline constexpr int version = 554;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v554

namespace v557 {

inline constexpr int version = 557;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v557

namespace v560 {

inline constexpr int version = 560;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v560

namespace v567 {

inline constexpr int version = 567;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v567

namespace v568 {

inline constexpr int version = 568;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v568

namespace v575 {

inline constexpr int version = 575;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v575

namespace v582 {

inline constexpr int version = 582;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v582

namespace v589 {

inline constexpr int version = 589;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v589

namespace v594 {

inline constexpr int version = 594;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v594

namespace v618 {

inline constexpr int version = 618;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v618

namespace v622 {

inline constexpr int version = 622;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v622

namespace v630 {

inline constexpr int version = 630;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v630

namespace v649 {

inline constexpr int version = 649;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v649

namespace v662 {

inline constexpr int version = 662;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v662

namespace v671 {

inline constexpr int version = 671;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v671

namespace v685 {

inline constexpr int version = 685;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v685

namespace v686 {

inline constexpr int version = 686;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v686

namespace v712 {

inline constexpr int version = 712;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v712

namespace v729 {

inline constexpr int version = 729;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v729

namespace v748 {

inline constexpr int version = 748;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v748

namespace v766 {

inline constexpr int version = 766;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v766

namespace v776 {

inline constexpr int version = 776;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v776

namespace v786 {

inline constexpr int version = 786;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v786

namespace v800 {

inline constexpr int version = 800;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v800

namespace v818 {

inline constexpr int version = 818;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v818

namespace v819 {

inline constexpr int version = 819;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v819

namespace v827 {

inline constexpr int version = 827;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v827

namespace v844 {

inline constexpr int version = 844;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v844

namespace v859 {

inline constexpr int version = 859;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v859

namespace v898 {

inline constexpr int version = 898;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v898

namespace v924 {

inline constexpr int version = 924;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v924

namespace v944 {

inline constexpr int version = 944;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v944

namespace v975 {

inline constexpr int version = 975;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v975

namespace v1001 {

inline constexpr int version = 1001;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v1001

namespace v2168 {

inline constexpr int version = 2168;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v2168

namespace v2193 {

inline constexpr int version = 2193;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v2193

namespace v2225 {

inline constexpr int version = 2225;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v2225

inline namespace v2259 {

inline constexpr int version = 2259;

inline constexpr ::bedrock::protocol::detail::packet_encode_fn<version> encode{};

template <::bedrock::protocol::Packet<version> T>
inline constexpr ::bedrock::protocol::detail::packet_decode_fn<version, T> decode{};

}  // namespace v2259

}  // namespace bedrock::protocol
