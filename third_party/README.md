# Third-party code

These folders keep their own licenses. They are not covered by the GPL in the root `LICENSE`.

| Folder | Project | License |
|---|---|---|
| `endweave` | [EndstoneMC/endweave](https://github.com/EndstoneMC/endweave), 23 December 2026 | Apache-2.0, `endweave/LICENSE` |
| `bedrock-protocol` | [EndstoneMC/bedrock-protocol](https://github.com/EndstoneMC/bedrock-protocol) 0.5.2, `include` and `generated` | MIT, `bedrock-protocol/LICENSE` |

`src/palettes.h` is generated from the block lists of [Dragonfly](https://github.com/df-mc/dragonfly) (MIT, `LICENSE-dragonfly.txt`).

## Changes to Endweave

Only the translation engine is here, without the Endstone plugin. Two files were changed in December 2026 to support servers that number blocks by palette position. The changes are marked with `bedrock-via`:

- `endweave/protocol/mapping.h`
- `endweave/rewriter/block.h`
