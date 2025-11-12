# Estrutura de Dados Básicas

Este repositório contém a implementação de quatro Tipos Abstratos de Dados (TADs) em C++ como parte do trabalho de reposição da disciplina de Estrutura de Dados Básicas.

## Visão Geral do Projeto

O objetivo deste projeto é implementar quatro TADs fundamentais "do zero", sem o uso de bibliotecas da STL (como `std::vector` ou `std::list`). O foco está no gerenciamento manual de memória (alocação dinâmica e ponteiros) e na modularidade do código (separação de interface `.h` e implementação `.cpp`).

O relatório completo contendo a análise teórica detalhada, tabelas de complexidade e trechos de código comentados é entregue em um documento PDF separado.

## Estrutura de Pastas

O projeto está organizado em quatro pastas modulares, onde cada pasta representa um TAD e pode ser compilada de forma independente:

* **`tadSequencia/`**: Implementação do TAD Sequência com Array Dinâmico.
* **`tadConjunto/`**: Implementação do TAD Conjunto com Array Não Ordenado.
* **`tadListaEncadeada/`**: Implementação de uma Lista Duplamente Encadeada com Sentinelas (base para o Deque).
* **`tadDeque/`**: Implementação do TAD Deque, utilizando a Lista Duplamente Encadeada por composição.

## Instruções de Compilação e Execução

Cada pasta contém seu próprio programa `main` para teste. Para compilar e executar qualquer módulo, abra um terminal, navegue até a pasta desejada e utilize os comandos `g++` e `.\*.exe` (para Windows).

---

### 1. TAD Sequência (Array Dinâmico)
Navegue até a pasta `tadSequencia` e execute:

```bash
# Compilar
g++ -o teste_sequencia main_sequencia.cpp ArraySequencia.cpp

# Executar
.\teste_sequencia.exe
```
### TAD Conjunto (Array Não Ordenado)
Navegue até a pasta `tadConjunto` e execute:
```bash
# Compilar
g++ -o teste_conjunto main_conjunto.cpp Conjunto.cpp

# Executar
.\teste_conjunto.
```
### Lista Duplamente Encadeada (Sentinelas)
Navegue até a pasta tadListaEncadeada e execute:
```bash
# Compilar
g++ -o teste_lista main_lista.cpp ListaDuplamenteEncadeada.cpp

# Executar
.\teste_lista.exe 
```

### TAD Deque (Baseado em Lista Dupla)
Este módulo depende dos arquivos da Lista Duplamente Encadeada 
(que já estão copiados na pasta tadDeque para garantir a modularidade).
Navegue até a pasta tadDeque e execute:

```bash
# Compilar (inclui a implementação da lista)
g++ -o teste_deque main_deque.cpp Deque.cpp ListaDuplamenteEncadeada.cpp

# Executar
.\teste_deque.exe
