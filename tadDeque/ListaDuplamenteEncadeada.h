/*
 * Arquivo: ListaDuplamenteEncadeada.h
 * Define a interface da Lista Duplamente Encadeada com Sentinelas.
 * Esta classe será a base para o TAD Deque.
 */

#ifndef LISTA_DUPLAMENTE_ENCADEADA_H
#define LISTA_DUPLAMENTE_ENCADEADA_H

// 1. Definição da Estrutura do Nó (Node)
// Usamos 'struct' aqui por conveniência.
// Uma struct é como uma classe, mas seus membros são 'public' por padrão.
struct Node {
    int data;       // O dado que o nó armazena
    Node* prev;     // Ponteiro para o nó anterior
    Node* next;     // Ponteiro para o nó seguinte

    // Construtor do Nó para facilitar a criação
    Node(int d, Node* p = nullptr, Node* n = nullptr) 
        : data(d), prev(p), next(n) {}
    
    // Construtor para os sentinelas (sem dado)
    Node() : data(0), prev(nullptr), next(nullptr) {}
};


// 2. Definição da Classe da Lista
class ListaDuplamenteEncadeada {

public:
    // Construtor: Cria a lista com os sentinelas head e tail
    ListaDuplamenteEncadeada();

    // Destrutor: Libera a memória de TODOS os nós (incluindo sentinelas)
    ~ListaDuplamenteEncadeada();

    // --- Operações Obrigatórias ---

    // Insere 'value' no início da lista (logo após o 'head')
    void insertBegin(int value);

    // Insere 'value' no fim da lista (logo antes do 'tail')
    void insertEnd(int value);

    // Remove o nó do início da lista (o nó logo após o 'head')
    // Retorna true se a remoção foi bem-sucedida, false se a lista estava vazia
    bool removeBegin();

    // Remove o nó do fim da lista (o nó logo antes do 'tail')
    // Retorna true se a remoção foi bem-sucedida, false se a lista estava vazia
    bool removeEnd();

    // Imprime a lista do início ao fim (usando ponteiros 'next')
    void printForward() const;

    // Imprime a lista do fim ao início (usando ponteiros 'prev')
    void printBackward() const;

    // --- Métodos Auxiliares (Úteis para o Deque) ---

    // Verifica se a lista está vazia (só contém os sentinelas)
    bool isEmpty() const;

    // (Opcional) Retorna o valor do primeiro nó
    int getFront() const;

    // (Opcional) Retorna o valor do último nó
    int getBack() const;


private:
    Node* head; // Ponteiro para o nó sentinela 'cabeça'
    Node* tail; // Ponteiro para o nó sentinela 'cauda'
};

#endif // LISTA_DUPLAMENTE_ENCADEADA_H