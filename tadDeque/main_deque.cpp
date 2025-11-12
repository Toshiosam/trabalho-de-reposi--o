/*
 * Arquivo: main_deque.cpp
 * Programa principal (main) para testar o TAD Deque.
 *
 * Para compilar este módulo (em Linux/macOS):
 * g++ -o teste_deque main_deque.cpp Deque.cpp ListaDuplamenteEncadeada.cpp
 *
 * Para executar:
 * ./teste_deque
 */

#include <iostream>
#include "Deque.h" // Inclui a nossa nova classe Deque

int main() {
    std::cout << "--- Teste do TAD Deque (baseado em Lista Dupla) ---" << std::endl;

    // 1. Cria uma instância do Deque
    Deque meuDeque;

    std::cout << "Estado inicial:" << std::endl;
    std::cout << "Esta Vazio? " << (meuDeque.isEmpty() ? "Sim" : "Nao") << std::endl;
    meuDeque.print();
    std::cout << "-----------------------------------------------" << std::endl;

    // --- Teste Sugerido: Inserir [1, 2, 3] pela frente ---
    std::cout << "Inserindo 1, 2, 3 pela FRENTE (pushFront)..." << std::endl;
    meuDeque.pushFront(1);
    meuDeque.pushFront(2);
    meuDeque.pushFront(3);

    meuDeque.print(); // Deve mostrar: head -> [3] -> [2] -> [1] -> tail
    std::cout << "-----------------------------------------------" << std::endl;

    // --- Teste Sugerido: Inserir [4, 5] pelo final ---
    std::cout << "Inserindo 4, 5 pelo FINAL (pushBack)..." << std::endl;
    meuDeque.pushBack(4);
    meuDeque.pushBack(5);

    meuDeque.print(); // Deve mostrar: head -> [3] -> [2] -> [1] -> [4] -> [5] -> tail
    std::cout << "-----------------------------------------------" << std::endl;

    // --- Teste Sugerido: Remover um de cada extremidade ---
    std::cout << "Removendo um da FRENTE (popFront)..." << std::endl;
    meuDeque.popFront(); // Remove o [3]

    meuDeque.print(); // Deve mostrar: head -> [2] -> [1] -> [4] -> [5] -> tail

    std::cout << "\nRemovendo um do FINAL (popBack)..." << std::endl;
    meuDeque.popBack(); // Remove o [5]
    
    std::cout << "\nDeque restante:" << std::endl;
    meuDeque.print(); // Deve mostrar: head -> [2] -> [1] -> [4] -> tail
    std::cout << "-----------------------------------------------" << std::endl;

    // --- Teste de esvaziamento ---
    std::cout << "Esvaziando o Deque (popFront x3)..." << std::endl;
    meuDeque.popFront(); // Remove o [2]
    meuDeque.popFront(); // Remove o [1]
    meuDeque.popFront(); // Remove o [4]

    std::cout << "\nEstado final:" << std::endl;
    std::cout << "Esta Vazio? " << (meuDeque.isEmpty() ? "Sim" : "Nao") << std::endl;
    meuDeque.print(); // Deve mostrar: head -> tail

    std::cout << "\nTentando remover de Deque vazio (deve dar ERRO):" << std::endl;
    meuDeque.popFront(); // Deve imprimir o ERRO da Lista
    meuDeque.popBack();  // Deve imprimir o ERRO da Lista
    std::cout << "-----------------------------------------------" << std::endl;

    std::cout << "Teste do TAD Deque concluido." << std::endl;

    return 0;
}