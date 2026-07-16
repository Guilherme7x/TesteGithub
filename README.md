# CRUD de Gerenciamento de Estoque (C)

Programa em linguagem C que implementa um **CRUD (Create, Read, Update, Delete)** simples para controle de estoque de produtos, executado via terminal (menu interativo).

## 📋 Descrição

O sistema permite cadastrar, listar, atualizar e excluir produtos armazenados em memória (um array de structs), através de um menu que fica em loop até o usuário escolher a opção de sair.

## 🗂️ Estrutura de dados

Cada produto é representado pela struct `Produto`:

| Campo        | Tipo      | Descrição                          |
|--------------|-----------|-------------------------------------|
| `nome`       | `char[20]`| Nome do produto                     |
| `preco`      | `float`   | Preço unitário do produto           |
| `quantidade` | `int`     | Quantidade em estoque               |
| `id`         | `int`     | Identificador único, gerado automaticamente |

Os produtos ficam armazenados em um array estático `estoque[100]`, ou seja, o sistema suporta **até 100 produtos** cadastrados simultaneamente. A variável `totalProdutos` controla quantos produtos já foram cadastrados.

## ⚙️ Funcionalidades (menu)

Ao executar o programa, é exibido um menu com as seguintes opções:

1. **Cadastrar produto** — solicita nome, preço e quantidade, gera um novo ID (sequencial) e adiciona o produto ao estoque.
2. **Listar produtos** — exibe todos os produtos cadastrados (nome, preço, quantidade e ID). Caso não haja nenhum produto, informa que o estoque está vazio.
3. **Atualizar produto** — solicita o ID do produto e, se encontrado, permite atualizar nome, preço e quantidade.
4. **Excluir produto** — solicita o ID do produto e, se encontrado, remove o produto do estoque, reorganizando o array.
5. **Sair** — encerra o programa.

O menu é reexibido em loop (`do...while`) até que a opção **5** seja selecionada.

## 🔨 Compilação e execução

O programa não possui dependências externas, apenas as bibliotecas padrão do C (`stdio.h`, `stdlib.h`, `string.h`).

Compilando com GCC:

```bash
gcc Crud.c -o crud
```

Executando:

```bash
./crud
```

## ⌨️ Exemplo de uso

```
Ola bem-vindo ao CRUD de Gerenciamento de Estoque!
Selecione uma opcao:
 1. Cadastrar produto
 2. Listar produtos
 3. Atualizar produto
 4. Excluir produto
 5. Sair
1
Cadastre o produto:
 Nome:
 Preco:
 Quantidade:
Caneta 2.50 100
Produto cadastrado com sucesso! ID: 1
```

## ⚠️ Limitações conhecidas

Este projeto tem fins de estudo/prática e possui algumas limitações que valem a pena ter em mente (ou corrigir em versões futuras):

- **Capacidade fixa**: o array `estoque[100]` tem tamanho fixo; não há tratamento para quando o limite é atingido.
- **Leitura do nome com `scanf("%s", ...)`**: não aceita nomes com espaços e não valida o tamanho da entrada em relação ao buffer `nome[20]` (risco de estouro de buffer/undefined behavior com nomes longos).
- **Mensagem de "não encontrado" na atualização (opção 3)**: a mensagem de erro é exibida a cada iteração do laço em que o ID não corresponde, em vez de ser exibida apenas uma vez ao final da busca (caso nenhum produto seja encontrado).
- **Verificação `if (i == totalProdutos)` na exclusão (opção 4)**: nunca é satisfeita, pois o laço `for` já termina quando `i == totalProdutos`; a mensagem de "produto não encontrado" nesse trecho nunca é exibida.
- **Sem persistência**: os dados existem apenas durante a execução do programa (não há gravação em arquivo ou banco de dados).

## 👤 Autor

Guilherme Vieira
