/*
 * Arquivo: Deque.cpp
 * Contém a implementação (o código) dos métodos do TAD Deque.
 * Basicamente "traduz" as chamadas do Deque para as chamadas da Lista.
 */

#include "Deque.h"
// Não precisamos incluir <iostream> aqui,
// pois a 'listaPrivada' é quem vai imprimir.

// --- Construtor e Destrutor ---

// O construtor da 'listaPrivada' já é chamado automaticamente,
// criando os sentinelas. Não precisamos fazer mais nada.
Deque::Deque() {
    // Construtor vazio
}

// O destrutor da 'listaPrivada' já é chamado automaticamente,
// liberando toda a memória (nós e sentinelas).
Deque::~Deque() {
    // Destrutor vazio
}

// --- Operações Obrigatórias ---

// Traduz 'pushFront' para 'insertBegin'
void Deque::pushFront(int value) {
    listaPrivada.insertBegin(value);
}

// Traduz 'pushBack' para 'insertEnd'
void Deque::pushBack(int value) {
    listaPrivada.insertEnd(value);
}

// Traduz 'popFront' para 'removeBegin'
bool Deque::popFront() {
    return listaPrivada.removeBegin();
}

// Traduz 'popBack' para 'removeEnd'
bool Deque::popBack() {
    return listaPrivada.removeEnd();
}

// Traduz 'isEmpty' para o 'isEmpty' da lista
bool Deque::isEmpty() const {
    return listaPrivada.isEmpty();
}

// Traduz 'print' para o 'printForward' da lista
void Deque::print() const {
    // Vamos usar o printForward, que é a ordem natural de um Deque
    listaPrivada.printForward();
}