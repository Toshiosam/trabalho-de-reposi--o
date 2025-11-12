/*
 * Arquivo: Conjunto.cpp
 * Contém a implementação (o código) dos métodos do TAD Conjunto.
 */

#include "Conjunto.h"
#include <iostream>

// --- Construtores e Destrutor ---

// Construtor Padrão
Conjunto::Conjunto() : tamanho(0), capacidade(10) {
    array = new int[capacidade];
}

// Construtor Privado (para uso interno, ex: união)
Conjunto::Conjunto(int capInicial) : tamanho(0), capacidade(capInicial) {
    // Garante que a capacidade não seja 0
    if (capInicial <= 0) capInicial = 10;
    array = new int[capacidade];
}

// Destrutor
Conjunto::~Conjunto() {
    delete[] array;
}

// --- Métodos Privados ---

void Conjunto::resize() {
    int novaCapacidade = capacidade * 2;
    int* novoArray = new int[novaCapacidade];
    
    for (int i = 0; i < tamanho; i++) {
        novoArray[i] = array[i];
    }
    
    delete[] array;
    array = novoArray;
    capacidade = novaCapacidade;
}

// --- Métodos Públicos (Operações Obrigatórias) ---

// 'const' no final significa: "Este método promete não alterar
// nenhum membro da classe (como array, tamanho ou capacidade)".
bool Conjunto::contains(int elem) const {
    // Busca linear: percorre todos os elementos
    for (int i = 0; i < tamanho; i++) {
        if (array[i] == elem) {
            return true; // Encontrou!
        }
    }
    return false; // Não encontrou
}

bool Conjunto::add(int elem) {
    // 1. REGRA DO CONJUNTO: Verifica se o elemento já existe
    if (contains(elem)) {
        return false; // Já existe, não foi adicionado
    }

    // 2. Checagem de Capacidade (igual à Sequência)
    if (tamanho == capacidade) {
        resize();
    }

    // 3. Adiciona no fim (a ordem não importa)
    array[tamanho] = elem;
    tamanho++;
    
    return true; // Foi adicionado com sucesso
}

bool Conjunto::remove(int elem) {
    // 1. Tenta encontrar o elemento
    int pos = -1;
    for (int i = 0; i < tamanho; i++) {
        if (array[i] == elem) {
            pos = i;
            break; // Encontrou, pode parar o loop
        }
    }

    // 2. Se não encontrou, retorna false
    if (pos == -1) {
        return false;
    }

    // 3. OTIMIZAÇÃO (Remoção Rápida O(1) para array não ordenado)
    // Pega o *último* elemento do array e o coloca no "buraco"
    // deixado pelo elemento removido.
    array[pos] = array[tamanho - 1];
    
    // 4. "Esquece" o último elemento
    tamanho--;

    return true;
}

void Conjunto::print() const {
    std::cout << "Conjunto: {";
    for (int i = 0; i < tamanho; i++) {
        std::cout << array[i];
        if (i < tamanho - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "} ";
    std::cout << "(Tamanho=" << tamanho << ", Capacidade=" << capacidade << ")" << std::endl;
}

// --- Operações de Conjunto (Estáticas) ---

// 'static' significa que a função pertence à CLASSE, e não a um OBJETO
// Por isso chamamos 'Conjunto::unionSet', e não 'A.unionSet'
Conjunto* Conjunto::unionSet(const Conjunto& A, const Conjunto& B) {
    // 1. Cria um novo conjunto.
    // (Usamos o construtor privado para já alocar espaço suficiente)
    Conjunto* C = new Conjunto(A.tamanho + B.tamanho);

    // 2. Adiciona todos os elementos de A em C
    for (int i = 0; i < A.tamanho; i++) {
        C->add(A.array[i]); // O add() já lida com a lógica de redimensionar
    }

    // 3. Adiciona todos os elementos de B em C
    // O método add() de C vai automaticamente pular
    // os elementos que já vieram de A (sem duplicatas)
    for (int i = 0; i < B.tamanho; i++) {
        C->add(B.array[i]);
    }

    // 4. Retorna o ponteiro para o novo conjunto
    return C;
}

Conjunto* Conjunto::intersection(const Conjunto& A, const Conjunto& B) {
    // 1. Cria um novo conjunto
    Conjunto* C = new Conjunto();

    // 2. Itera por todos os elementos de A
    for (int i = 0; i < A.tamanho; i++) {
        int elemA = A.array[i];

        // 3. Verifica se o elemento de A TAMBÉM está em B
        // (Aqui é onde o 'const' no 'contains' foi necessário!)
        if (B.contains(elemA)) {
            // 4. Se estiver em ambos, adiciona ao novo conjunto C
            C->add(elemA);
        }
    }

    return C;
}

// --- Métodos Auxiliares ---

int Conjunto::getSize() const {
    return tamanho;
}