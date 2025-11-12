/*
 * Arquivo: ArraySequencia.cpp
 * Contém a implementação (o código) dos métodos do TAD Sequência.
 */

// Inclui o "menu" (o .h) para sabermos quais métodos precisamos implementar
#include "ArraySequencia.h"
// Inclui a biblioteca para podermos usar 'std::cout' e 'std::endl' (para imprimir)
#include <iostream>

// --- Construtor e Destrutor ---

// Construtor: é chamado quando fazemos 'new ArraySequencia()'
// A sintaxe ': ...' é um "initializer list", é uma forma eficiente de
// inicializar variáveis no C++.
ArraySequencia::ArraySequencia() : tamanho(0), capacidade(10) {
    // Alocamos nosso array inicial no heap com a capacidade definida (10)
    array = new int[capacidade];
}

// Destrutor: é chamado quando o objeto é destruído (ex: fim do 'main')
ArraySequencia::~ArraySequencia() {
    // Libera a memória que alocamos no construtor para evitar vazamentos
    delete[] array;
}

// --- Métodos Privados ---

// Função interna para redimensionar (dobrar) o array
void ArraySequencia::resize() {
    // 1. Define a nova capacidade
    int novaCapacidade = capacidade * 2;
    
    // 2. Aloca um novo array (maior)
    int* novoArray = new int[novaCapacidade];
    
    // 3. Copia os elementos do array antigo para o novo
    for (int i = 0; i < tamanho; i++) {
        novoArray[i] = array[i];
    }
    
    // 4. Libera a memória do array antigo (pequeno)
    delete[] array;
    
    // 5. Aponta o 'array' da classe para o novo array (maior)
    array = novoArray;
    
    // 6. Atualiza a capacidade da classe
    capacidade = novaCapacidade;
}

// --- Métodos Públicos (Operações Obrigatórias) ---

bool ArraySequencia::insert(int pos, int elem) {
    // 1. Validação da Posição
    // A posição 'pos' deve ser:
    // - maior ou igual a 0
    // - menor ou igual ao 'tamanho' atual (para permitir inserir no fim)
    if (pos < 0 || pos > tamanho) {
        std::cout << "ERRO: Posicao de insercao invalida (" << pos << ")!" << std::endl;
        return false;
    }

    // 2. Checagem de Capacidade
    // Se o array está cheio (tamanho == capacidade)...
    if (tamanho == capacidade) {
        // ...dobramos o seu tamanho.
        resize();
    }

    // 3. Deslocamento (Shifting)
    // Move todos os elementos da posição 'pos' em diante para a direita
    // para "abrir espaço"
    // Começamos pelo fim:
    for (int i = tamanho; i > pos; i--) {
        array[i] = array[i - 1];
    }

    // 4. Inserção
    // Agora que o espaço está livre, inserimos o elemento
    array[pos] = elem;

    // 5. Atualização
    // Incrementamos o número de elementos na lista
    tamanho++;
    return true;
}

bool ArraySequencia::remove(int pos) {
    // 1. Validação da Posição
    // A posição 'pos' deve ser:
    // - maior ou igual a 0
    // - menor que o 'tamanho' (só podemos remover elementos que existem)
    if (pos < 0 || pos >= tamanho) {
        std::cout << "ERRO: Posicao de remocao invalida (" << pos << ")!" << std::endl;
        return false;
    }

    // 2. Deslocamento (Shifting)
    // Move todos os elementos *depois* da 'pos' para a esquerda
    // para "cobrir" o buraco.
    for (int i = pos; i < tamanho - 1; i++) {
        array[i] = array[i + 1];
    }

    // 3. Atualização
    // Apenas diminuímos o 'tamanho'. O elemento "removido" ainda
    // está na memória (na posição 'tamanho - 1'), mas será 
    // sobrescrito na próxima inserção.
    tamanho--;
    return true;
}

bool ArraySequencia::get(int pos, int& elem) {
    // 1. Validação da Posição
    // (Mesma regra da remoção)
    if (pos < 0 || pos >= tamanho) {
        std::cout << "ERRO: Posicao de busca invalida (" << pos << ")!" << std::endl;
        return false;
    }

    // 2. Obtenção do Elemento
    // Usamos o parâmetro de referência '&elem' para "devolver" o valor
    elem = array[pos];
    return true;
}

void ArraySequencia::print() {
    // Imprime o início
    std::cout << "Sequencia: [";
    
    // Loop para imprimir todos os elementos que estão na sequência
    for (int i = 0; i < tamanho; i++) {
        std::cout << array[i];
        
        // Adiciona uma vírgula, exceto no último elemento
        if (i < tamanho - 1) {
            std::cout << ", ";
        }
    }
    
    // Imprime o final e as informações de debug
    std::cout << "] ";
    std::cout << "(Tamanho=" << tamanho << ", Capacidade=" << capacidade << ")" << std::endl;
}

// --- Métodos Auxiliares Úteis ---

int ArraySequencia::getSize() {
    return tamanho;
}

bool ArraySequencia::isEmpty() {
    return (tamanho == 0);
}