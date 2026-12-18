# Busca de Número Primo com Aprofundamento Iterativo

## Entrada

O usuário informa a posição inicial do "boneco", um número inteiro entre **0 e 100**. Valores fora desse intervalo são rejeitados e a entrada é solicitada novamente.

## Operações permitidas

A cada passo, a partir de um número `n`, o boneco pode ir para:

| Ação | Resultado |
|------|-----------|
| Somar 2 | `n + 2` |
| Subtrair 5 | `n - 5` |

Qualquer resultado fora do intervalo **[0, 100]** é descartado, e o programa informa qual valor ficou fora. Se os dois valores forem inválidos, o ramo é encerrado.

## Objetivo

Encontrar um **número primo** (entre 2 e 97) aplicando o menor número possível de ações a partir da posição inicial.

## Como a busca funciona

O programa usa **busca em profundidade com aprofundamento iterativo** (*Iterative Deepening DFS*):

1. Define um **limite de profundidade**, começando em 0 e indo até 30.
2. Para cada limite, reinicia a pilha com o número inicial no nível 0.
3. Retira o elemento do topo da pilha e verifica se ele é primo.
   - **Se for primo:** a busca termina e o resultado é exibido.
   - **Se não for primo e o nível atual for menor que o limite:** empilha os dois sucessores (`+2` e `-5`), com nível + 1.
   - **Se atingir o limite de profundidade:** o ramo não é expandido.
4. Se a pilha esvaziar sem encontrar um primo, o limite aumenta em 1 e a busca recomeça.

Como o limite cresce de um em um, o primeiro primo encontrado é alcançado com o **menor número de ações**.

## Estruturas utilizadas

- **Pilha** implementada com uma matriz `pilhanivel[TAM][2]` (`TAM = 20`), em que cada posição guarda o valor e o nível dele na árvore de busca. A posição `-1` indica espaço vazio.
- **Função `ehPrimo`**, que compara o número com uma lista fixa dos 25 primos de 2 a 97.

## Saída

A cada passo o programa mostra:

- o estado atual da pilha;
- o elemento atendido e o seu nível;
- se o número é primo ou não;
- avisos de valores fora do intervalo e de pilha lotada.

Ao final, exibe o **primo encontrado** e a quantidade de **ações necessárias**. Quando um limite não é suficiente, o programa avisa que está aumentando o limite de profundidade.

## Exemplo de fluxo

Entrada: `9`

- Limite 0: 9 não é primo e não pode ser expandido, então o limite sobe para 1.
- Limite 1, nível 0: 9 não é primo, então são gerados 11 (`+2`) e 4 (`-5`).
- Limite 1, nível 1: 4 não é primo e já está no limite, então não é expandido.
- Limite 1, nível 1: 11 é primo, e a busca termina com **1 ação**.

## Limitações

- A pilha tem apenas **20 posições**; se ela lotar, alguns sucessores podem não ser empilhados.
- O limite máximo de profundidade é **30**.
- A verificação de primalidade só vale para números de 0 a 100.
