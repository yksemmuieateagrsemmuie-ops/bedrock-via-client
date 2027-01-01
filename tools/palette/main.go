// SPDX-License-Identifier: GPL-3.0-or-later

// Writes the network hash of every block, in palette order, as a C++ array.
// Run it inside a checkout of github.com/df-mc/dragonfly at the version you want:
//
//	mkdir palette && cp main.go palette/ && go run ./palette 2225
package main

import (
	"fmt"
	"os"

	_ "github.com/df-mc/dragonfly/server/block"
	"github.com/df-mc/dragonfly/server/world"
)

func main() {
	r := world.DefaultBlockRegistry
	r.Finalize()
	var hashes []uint32
	for i := uint32(0); ; i++ {
		h, ok := r.RuntimeIDToHash(i)
		if !ok {
			break
		}
		hashes = append(hashes, h)
	}
	fmt.Printf("inline constexpr std::uint32_t k%s[%d] = {", os.Args[1], len(hashes))
	for i, h := range hashes {
		if i%12 == 0 {
			fmt.Println()
		}
		fmt.Printf("%#x,", h)
	}
	fmt.Println("\n};")
}
