# Mini Banco em C

Este é um projeto acadêmico em **C** que simula um banco simples. 
O programa permite criar contas, listar contas e apagar contas. 
Todos os dados são armazenados em **arquivo binário** (`contas.dat`).

## Funcionalidades

- Criar conta com:
  - Código único
  - Nome do titular
  - Saldo inicial
- Listar todas as contas cadastradas
- Apagar uma conta existente pelo código

## Tecnologias e Conceitos Utilizados

- Linguagem C
- Estruturas (`struct`) para armazenar dados das contas
- Manipulação de arquivos binários (`fwrite`, `fread`)
- Funções para modularizar o código
- Controle de fluxo (`switch`, `if`, `while`)
- Conceito de arquivo temporário para apagar registros (`temp.dat`)

## Como Executar

1. Clone ou baixe este repositório.

## Explicação dos Termos do Código
- `struct Conta` → define um tipo de dado personalizado que armazena código, nome e saldo

- `FILE *f` → ponteiro para manipulação de arquivos
- `fopen("arquivo.dat", "rb")` → abre um arquivo para leitura binária
- `fopen("arquivo.dat", "wb")` → abre um arquivo para escrita binária
- `fwrite(&c, sizeof(struct Conta), 1, f)` → escreve 1 registro da struct no arquivo
- `fread(&c, sizeof(struct Conta), 1, f)` → lê 1 registro da struct do arquivo
- `fclose(f)` → fecha o arquivo

- `do { ... } while(opcao != 4)` → loop que mantém o menu até escolher a opção 4
- `switch(opcao)` → estrutura de decisão para múltiplas opções
- `if` → verifica condições lógicas


