// SPDX-License-Identifier: GPL-3.0-or-later
// Replays packets recorded between a 26.60 (2225) Dragonfly server and a 26.70 (2259) client, and compares every byte.
// File: direction (1 = server to game), then the packet, then the packets expected out; each with a 32-bit length.
#include "via.h"
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <iterator>
#include <string>
#include <vector>

static std::vector<std::string> run(void* session, const std::string& packet, bool incoming) {
    uint32_t header = 0;
    size_t body = 0;
    for (; body < packet.size() && body < 5;) {
        const unsigned char b = packet[body];
        header |= uint32_t(b & 0x7F) << (7 * body++);
        if (!(b & 0x80)) break;
    }
    std::vector<std::string> result;
    char *out = nullptr, error[200] = {};
    size_t size = 0;
    switch (via_packet(session, header & 0x3FF, packet.data() + body, packet.size() - body, &out, &size, error, sizeof error)) {
    case 0: result.push_back(packet); break;
    case 1: result.push_back(packet.substr(0, body) + std::string(out, size)); via_free(out); break;
    case -1: printf("packet %u: %s\n", header & 0x3FF, error); break;
    }
    while (incoming && via_pending(session, &out, &size)) {
        result.push_back("\x15" + std::string(out, size));
        via_free(out);
    }
    return result;
}

int main(int argc, char** argv) {
    if (argc < 2) return 2;
    std::ifstream file(argv[1], std::ios::binary);
    const std::string all((std::istreambuf_iterator<char>(file)), {});
    size_t at = 0;
    const auto number = [&] { uint32_t v; memcpy(&v, &all[at], 4); at += 4; return v; };
    const auto bytes = [&] { const uint32_t n = number(); std::string s = all.substr(at, n); at += n; return s; };
    void *in = via_new(2225, 2259), *out = via_new(2259, 2225);
    if (!in || !out || via_new(1, 2259)) return 1;
    via_pair(in, out);
    int count = 0, wrong = 0;
    while (at < all.size()) {
        const bool incoming = all[at++] == 1;
        const std::string packet = bytes();
        std::vector<std::string> expected(number());
        for (auto& e : expected) e = bytes();
        count++;
        if (run(incoming ? in : out, packet, incoming) != expected) { wrong++; printf("packet %d differs\n", count); }
    }
    // Damaged packets have to fail cleanly.
    for (size_t i = 0; i + 300 < all.size(); i += 997) run(i & 1 ? in : out, all.substr(i, 1 + i % 300), i & 1);
    via_delete(in);
    via_delete(out);
    printf("%d packets, %d different\n", count, wrong);
    return wrong || count < 30;
}
