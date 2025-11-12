/*
 * Arquivo: Deque.h
 * Define a interface do TAD Deque.
 * Este TAD é implementado USANDO a ListaDuplamenteEncadeada.
 * (Relação de Composição)
 */

#ifndef DEQUE_H
#define DEQUE_H

// Inclui a definição da nossa lista!
// O Deque precisa saber o que é uma ListaDuplamenteEncadeada.
#include "ListaDuplamenteEncadeada.h"

class Deque {

public:
    // Construtor: (Não precisa fazer nada, o construtor da lista já é chamado)
    Deque(); 

    // Destrutor: (Não precisa fazer nada, o destrutor da lista já é chamado)
    ~Deque();

    // --- Operações Obrigatórias ---

    // Insere 'value' no início do Deque
    void pushFront(int value);

    // Insere 'value' no fim do Deque
    void pushBack(int value);

    // Remove um elemento do início do Deque
    // Retorna true se foi bem-sucedido, false se estava vazio
    bool popFront();

    // Remove um elemento do fim do Deque
    // Retorna true se foi bem-sucedido, false se estava vazio
    bool popBack();

    // Retorna true se o Deque não contiver elementos
    bool isEmpty() const;

    // Imprime os elementos do Deque
    void print() const;

private:
    // A "mágica" está aqui:
    // O Deque TEM UMA ListaDuplamenteEncadeada
    // Este é o único membro de dados da classe.
    ListaDuplamenteEncadeada listaPrivada; 
};

#endif // DEQUE_H