# bedrock-via

[Português](README.pt-BR.md)

A C++ library that translates Minecraft Bedrock packets, so a 26.70 or 26.71 game can talk to an older server. The server needs no plugin or mod.

It is built on the engine of [Endweave](https://github.com/EndstoneMC/endweave), a plugin that does this on the server. This project adds:

- a plain C interface, to use the translation on the client side or in a proxy
- support for servers that number blocks by palette position, such as Dragonfly and PocketMine, and not only by hash like the official server

## Versions

| Server | Protocol |
|---|---|
| 26.60 to 26.66 | 2225 |
| 26.50 to 26.52 | 2193 |
| 26.45 | 2169 |
| 26.40 to 26.44 | 2168 |

The game side is always 2259 (26.70 and 26.71).

Tested with a 26.70 test client on Dragonfly servers 26.44, 26.45, 26.50 and 26.60: joining, chunks, chat, items and breaking blocks.

## Use

```c
#include "via.h"

void* in  = via_new(2225, 2259);  // server to game
void* out = via_new(2259, 2225);  // game to server
via_pair(in, out);

char *data, error[200];
size_t size;
switch (via_packet(in, id, body, body_size, &data, &size, error, sizeof error)) {
case 0: /* send the original */ break;
case 1: /* send data */ via_free(data); break;
case 2: /* drop it */ break;
default: /* could not translate, see error */ break;
}
while (via_pending(in, &data, &size)) {
    /* send data to the game as an UpdateBlock packet (21) */
    via_free(data);
}
```

The library only sees packet bodies. Reading and sending them, compression and encryption are up to you. You also have to change the protocol number, the first 4 bytes of `RequestNetworkSettings` (193) and `Login` (1).

This is not a ready-made mod: there are no game hooks or addresses here.

## Build

You need CMake 3.20 and a C++23 compiler with `std::expected`: GCC 14 or Visual Studio 2022 17.6.

```sh
cmake -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release --parallel
ctest --test-dir build -C Release
```

## Limits

- Since 26.71 the game refuses servers that only offer RakNet, before any packet is sent. Most servers older than 26.60 are like that, and translation does not change it.
- On servers that number blocks by position, custom blocks shift the palette and show up as the wrong blocks.
- Blocks, items and effects that exist in only one of the versions become the closest match or are left out.
- Some servers do not allow modified clients. Check their rules.

## License

GPL-3.0-or-later, see [LICENSE](LICENSE). Code in `third_party` keeps its own license, listed in [third_party/README.md](third_party/README.md).

Not affiliated with Mojang, Microsoft, ViaVersion or EndstoneMC.
