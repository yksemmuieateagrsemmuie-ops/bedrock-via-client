# bedrock-via

[English](README.md)

Biblioteca em C++ que traduz os pacotes do Minecraft Bedrock, para um jogo 26.70 ou 26.71 conversar com um servidor mais antigo. O servidor não precisa de plugin nem mod.

Usa o motor do [Endweave](https://github.com/EndstoneMC/endweave), um plugin que faz isso no servidor. Este projeto acrescenta:

- uma interface em C, para usar a tradução do lado do jogo ou num proxy
- suporte a servidores que numeram blocos pela posição na lista, como Dragonfly e PocketMine, e não só pelo hash, como o servidor oficial

## Versões

| Servidor | Protocolo |
|---|---|
| 26.60 a 26.66 | 2225 |
| 26.50 a 26.52 | 2193 |
| 26.45 | 2169 |
| 26.40 a 26.44 | 2168 |

O lado do jogo é sempre 2259 (26.70 e 26.71).

Testado com um cliente de teste 26.70 em servidores Dragonfly 26.44, 26.45, 26.50 e 26.60: entrar, mapa, chat, itens e quebrar blocos.

## Como usar

O exemplo está no [README em inglês](README.md#use), e cada função está explicada em [`include/via.h`](include/via.h).

A biblioteca só vê o corpo dos pacotes. Ler, enviar, comprimir e cifrar fica com você. Também é preciso trocar o número do protocolo, nos 4 primeiros bytes de `RequestNetworkSettings` (193) e `Login` (1).

Não é um mod pronto: aqui não há ganchos nem endereços do jogo.

## Compilar

Precisa do CMake 3.20 e de um compilador C++23 com `std::expected`: GCC 14 ou Visual Studio 2022 17.6.

```sh
cmake -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release --parallel
ctest --test-dir build -C Release
```

## Limites

- Na 26.71 o jogo recusa servidor que só tem RakNet, antes de qualquer pacote. A maioria dos servidores anteriores à 26.60 é assim, e a tradução não muda isso.
- Em servidor que numera blocos pela posição, blocos próprios deslocam a lista e aparecem trocados.
- Bloco, item ou efeito que só existe numa das versões vira o mais parecido ou fica de fora.
- Alguns servidores não permitem clients modificados. Veja as regras deles.

## Licença

GPL-3.0-or-later, em [LICENSE](LICENSE). O código em `third_party` mantém a licença própria, listada em [third_party/README.md](third_party/README.md).

Sem ligação com Mojang, Microsoft, ViaVersion ou EndstoneMC.
