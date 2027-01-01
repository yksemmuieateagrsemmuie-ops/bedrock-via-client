// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// Minecraft Bedrock protocol translator. Plain C interface: the caller does not need C++23.
#include <stddef.h>
#ifdef __cplusplus
extern "C" {
#endif

// One direction of one connection. One side has to be 2259 (26.70 / 26.71). NULL if the version is not supported.
// A session is not thread safe: use one thread at a time for each direction.
void* via_new(int from, int to);
void via_delete(void*);

// Call once after creating both directions: "out" learns from "in" how the server numbers its blocks.
void via_pair(void* in, void* out);

// Translates the body of one packet, without its header, already decompressed and decrypted.
//   0  unchanged, send the original
//   1  translated, in "out" (release it with via_free)
//   2  drop the packet, the other side has nothing like it
//  -1  could not be translated, "err" says why
int via_packet(void*, int id, const char* in, size_t n, char** out, size_t* outn, char* err, size_t errn);

// After every server to game packet, call until it returns 0: bodies of extra UpdateBlock (21) packets for the game.
int via_pending(void*, char** out, size_t* outn);
void via_free(char*);

#ifdef __cplusplus
}
#endif
