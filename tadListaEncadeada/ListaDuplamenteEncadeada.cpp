/*
 * Arquivo: ListaDuplamenteEncadeada.cpp
 * Contém a implementação (o código) da Lista Duplamente Encadeada
 * com Sentinelas.
 */

#include "ListaDuplamenteEncadeada.h"
#include <iostream>

// --- Construtor e Destrutor ---

// Construtor: Cria a lista vazia com sentinelas
ListaDuplamenteEncadeada::ListaDuplamenteEncadeada() {
    // 1. Cria os nós sentinelas na memória
    head = new Node(); // Nó cabeça
    tail = new Node(); // Nó cauda

    // 2. Conecta os sentinelas um ao outro (estado de lista vazia)
    head->next = tail;
    head->prev = nullptr; // O head não tem anterior

    tail->prev = head;
    tail->next = nullptr; // O tail não tem próximo
}

// Destrutor: Limpa toda a memória
ListaDuplamenteEncadeada::~ListaDuplamenteEncadeada() {
    // Começa pelo primeiro nó de dados (logo após o head)
    Node* atual = head->next;
    
    // Percorre a lista deletando um nó de cada vez
    while (atual != tail) {
        Node* proximo = atual->next; // Guarda o próximo nó
        delete atual;               // Deleta o nó atual
        atual = proximo;            // Avança para o próximo
    }

    // 3. No final, deleta os próprios sentinelas
    delete head;
    delete tail;
}

// --- Métodos Auxiliares (Úteis para o Deque) ---

// Verifica se a lista está vazia
bool ListaDuplamenteEncadeada::isEmpty() const {
    // A lista está vazia se o 'head' aponta diretamente para o 'tail'
    return (head->next == tail);
}

// --- Operações Obrigatórias ---

// Insere 'value' no início (logo após 'head')
void ListaDuplamenteEncadeada::insertBegin(int value) {
    // 1. Cria o novo nó
    // O construtor do Node já o inicializa com os ponteiros nulos
    Node* newNode = new Node(value);

    // 2. Define os vizinhos
    Node* A = head;
    Node* B = head->next; // O nó que *atualmente* é o primeiro

    // 3. Conecta o newNode aos vizinhos (A e B)
    newNode->prev = A;
    newNode->next = B;

    // 4. Conecta os vizinhos (A e B) ao newNode
    // O 'next' do A (head) agora aponta para o newNode
    A->next = newNode;
    // O 'prev' do B (antigo primeiro) agora aponta para o newNode
    B->prev = newNode;
}

// Insere 'value' no fim (logo antes de 'tail')
void ListaDuplamenteEncadeada::insertEnd(int value) {
    // 1. Cria o novo nó
    Node* newNode = new Node(value);

    // 2. Define os vizinhos
    Node* A = tail->prev; // O nó que *atualmente* é o último
    Node* B = tail;

    // 3. Conecta o newNode aos vizinhos (A e B)
    newNode->prev = A;
    newNode->next = B;

    // 4. Conecta os vizinhos (A e B) ao newNode
    // O 'next' do A (antigo último) agora aponta para o newNode
    A->next = newNode;
    // O 'prev' do B (tail) agora aponta para o newNode
    B->prev = newNode;
}

// Remove o nó do início (logo após 'head')
bool ListaDuplamenteEncadeada::removeBegin() {
    // 1. Verifica se a lista está vazia
    if (isEmpty()) {
        std::cout << "ERRO: Nao e possivel remover do inicio. Lista esta vazia!" << std::endl;
        return false;
    }

    // 2. Identifica o nó a ser removido (N)
    Node* N = head->next;

    // 3. Identifica os vizinhos de N
    Node* A = N->prev; // (Será o 'head')
    Node* B = N->next;

    // 4. Faz os vizinhos "pularem" o nó N
    A->next = B;
    B->prev = A;

    // 5. Deleta o nó N da memória
    delete N;
    return true;
}

// Remove o nó do fim (logo antes de 'tail')
bool ListaDuplamenteEncadeada::removeEnd() {
    // 1. Verifica se a lista está vazia
    if (isEmpty()) {
        std::cout << "ERRO: Nao e possivel remover do fim. Lista esta vazia!" << std::endl;
        return false;
    }

    // 2. Identifica o nó a ser removido (N)
    Node* N = tail->prev;

    // 3. Identifica os vizinhos de N
    Node* A = N->prev;
    Node* B = N->next; // (Será o 'tail')

    // 4. Faz os vizinhos "pularem" o nó N
    A->next = B;
    B->prev = A;

    // 5. Deleta o nó N da memória
    delete N;
    return true;
}

// Imprime a lista do início ao fim
void ListaDuplamenteEncadeada::printForward() const {
    std::cout << "Lista (Forward): head -> ";
    
    // Começa no primeiro nó de dados (logo após o 'head')
    Node* atual = head->next;

    // Loop até chegar no sentinela 'tail'
    while (atual != tail) {
        std::cout << "[" << atual->data << "] -> ";
        atual = atual->next; // Avança para o próximo
    }

    std::cout << "tail" << std::endl;
}

// Imprime a lista do fim ao início
void ListaDuplamenteEncadeada::printBackward() const {
    std::cout << "Lista (Backward): tail -> ";

    // Começa no último nó de dados (logo antes do 'tail')
    Node* atual = tail->prev;

    // Loop até chegar no sentinela 'head'
    while (atual != head) {
        std::cout << "[" << atual->data << "] -> ";
        atual = atual->prev; // "Avança" para o anterior
    }

    std::cout << "head" << std::endl;
}


// --- Métodos Opcionais (getters) ---
// (Podem ser úteis para o Deque, mas não foram pedidos)

int ListaDuplamenteEncadeada::getFront() const {
    if (!isEmpty()) {
        return head->next->data;
    }
    // Retorno de erro (ideal seria lançar uma exceção)
    return -1; 
}

int ListaDuplamenteEncadeada::getBack() const {
    if (!isEmpty()) {
        return tail->prev->data;
    }
    // Retorno de erro
    return -1;
}