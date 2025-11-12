/*
 * Arquivo: main_sequencia.cpp
 * Programa principal (main) para testar o TAD Sequência.
 *
 * Para compilar este módulo (em Linux/macOS):
 * g++ -o teste_sequencia main_sequencia.cpp ArraySequencia.cpp
 *
 * Para executar:
 * ./teste_sequencia
 */

#include <iostream>
#include "ArraySequencia.h" // Inclui a nossa classe

int main() {
    std::cout << "--- Teste do TAD Sequencia (Array Dinamico) ---" << std::endl;

    // 1. Cria uma instância da nossa classe
    ArraySequencia seq;

    std::cout << "Estado inicial:" << std::endl;
    seq.print(); // Deve mostrar: [ (Tamanho=0, Capacidade=10) ]
    std::cout << "-----------------------------------------------" << std::endl;

    // --- Teste Sugerido: Inserir 10 elementos ---
    std::cout << "Inserindo 10 elementos (0, 10, 20, ... 90)..." << std::endl;
    for (int i = 0; i < 10; i++) {
        // Insere o valor (i * 10) na posição i
        seq.insert(i, i * 10);
    }

    std::cout << "\nSequencia apos 10 insercoes:" << std::endl;
    seq.print(); // Deve mostrar: [0, 10, 20, ..., 90] (Tamanho=10, Capacidade=10)
    std::cout << "-----------------------------------------------" << std::endl;

    // --- Teste de Redimensionamento (Extra) ---
    std::cout << "Inserindo mais um elemento (111) na pos 5..." << std::endl;
    seq.insert(5, 111);
    
    std::cout << "\nSequencia apos redimensionamento:" << std::endl;
    // O array deve ter dobrado a capacidade
    seq.print(); // Deve mostrar: ... (Tamanho=11, Capacidade=20)
    std::cout << "-----------------------------------------------" << std::endl;


    // --- Teste Sugerido: Remover 2 do meio ---
    std::cout << "Removendo 2 elementos do meio (pos 3 e pos 6)..." << std::endl;
    
    // Antes da remoção: [0, 10, 20, 30, 40, 111, 50, 60, 70, 80, 90]
    
    std::cout << "Removendo da pos 3 (elemento 30)..." << std::endl;
    seq.remove(3);
    seq.print(); 
    // Deve mostrar: [0, 10, 20, 40, 111, 50, 60, 70, 80, 90] (Tamanho=10)

    std::cout << "\nRemovendo da pos 6 (agora o elemento 70)..." << std::endl;
    seq.remove(6);
    seq.print();
    // Deve mostrar: [0, 10, 20, 40, 111, 50, 70, 80, 90] (Tamanho=9)
};