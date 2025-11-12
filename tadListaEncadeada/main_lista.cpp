/*
 * Arquivo: main_lista.cpp
 * Programa principal (main) para testar a Lista Duplamente Encadeada
 * com Sentinelas.
 *
 * Para compilar este módulo (em Linux/macOS):
 * g++ -o teste_lista main_lista.cpp ListaDuplamenteEncadeada.cpp
 *
 * Para executar:
 * ./teste_lista
 */

#include <iostream>
#include "ListaDuplamenteEncadeada.h" // Inclui a nossa classe de Lista

int main() {
    std::cout << "--- Teste da Lista Duplamente Encadeada (com Sentinelas) ---" << std::endl;

    // 1. Cria uma instância da nossa lista
    ListaDuplamenteEncadeada lista;

    std::cout << "Estado inicial (vazia):" << std::endl;
    std::cout << "Esta Vazia? " << (lista.isEmpty() ? "Sim" : "Nao") << std::endl;
    lista.printForward();
    std::cout << "-----------------------------------------------" << std::endl;


    // --- Teste Sugerido: Inserir [10, 20, 30, 40] ---
    std::cout << "Inserindo 10, 20, 30, 40 no fim..." << std::endl;
    lista.insertEnd(10);
    lista.insertEnd(20);
    lista.insertEnd(30);
    lista.insertEnd(40);

    std::cout << "\nLista apos insercoes:" << std::endl;
    lista.printForward(); // Deve mostrar: head -> [10] -> [20] -> [30] -> [40] -> tail
    std::cout << "Esta Vazia? " << (lista.isEmpty() ? "Sim" : "Nao") << std::endl;
    std::cout << "-----------------------------------------------" << std::endl;


    // --- Teste de Inserção no Início (Extra) ---
    std::cout << "Inserindo 5 no inicio..." << std::endl;
    lista.insertBegin(5);
    
    std::cout << "\nLista apos inserir no inicio:" << std::endl;
    lista.printForward(); // Deve mostrar: head -> [5] -> [10] -> [20] -> [30] -> [40] -> tail
    std::cout << "-----------------------------------------------" << std::endl;


    // --- Teste Sugerido: Remover o último ---
    std::cout << "Removendo o ultimo elemento (removeEnd)..." << std::endl;
    lista.removeEnd(); // Remove o [40]

    std::cout << "\nLista apos remover o ultimo:" << std::endl;
    // Teste Sugerido: Exibir a lista nos dois sentidos
    lista.printForward();  // Deve mostrar: head -> [5] -> [10] -> [20] -> [30] -> tail
    lista.printBackward(); // Deve mostrar: tail -> [30] -> [20] -> [10] -> [5] -> head
    std::cout << "-----------------------------------------------" << std::endl;

    
    // --- Teste de Remoção do Início ---
    std::cout << "Removendo o primeiro elemento (removeBegin)..." << std::endl;
    lista.removeBegin(); // Remove o [5]

    std::cout << "\nLista apos remover o primeiro:" << std::endl;
    lista.printForward();  // Deve mostrar: head -> [10] -> [20] -> [30] -> tail
    lista.printBackward(); // Deve mostrar: tail -> [30] -> [20] -> [10] -> head
    std::cout << "-----------------------------------------------" << std::endl;


    // --- Teste de Remoção até esvaziar ---
    std::cout << "Removendo todos os elementos restantes..." << std::endl;
    lista.removeEnd(); // Remove o 30
    lista.removeEnd(); // Remove o 20
    lista.removeEnd(); // Remove o 10

    std::cout << "\nLista apos esvaziar:" << std::endl;
    lista.printForward();  // Deve mostrar: head -> tail
    lista.printBackward(); // Deve mostrar: tail -> head
    std::cout << "Esta Vazia? " << (lista.isEmpty() ? "Sim" : "Nao") << std::endl;

    std::cout << "\nTentando remover de lista vazia (deve dar ERRO):" << std::endl;
    lista.removeBegin(); // Deve imprimir uma mensagem de ERRO
    lista.removeEnd();   // Deve imprimir uma mensagem de ERRO
    std::cout << "-----------------------------------------------" << std::endl;

    
    std::cout << "Teste da Lista Duplamente Encadeada concluido." << std::endl;

    // O destrutor de 'lista' será chamado automaticamente aqui,
    // liberando a memória de todos os nós restantes e dos sentinelas.
    return 0;
}