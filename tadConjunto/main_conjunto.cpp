/*
 * Arquivo: main_conjunto.cpp
 * Programa principal (main) para testar o TAD Conjunto.
 *
 * Para compilar este módulo (em Linux/macOS):
 * g++ -o teste_conjunto main_conjunto.cpp Conjunto.cpp
 *
 * Para executar:
 * ./teste_conjunto
 */

#include <iostream>
#include "Conjunto.h" // Inclui a nossa classe Conjunto

int main() {
    std::cout << "--- Teste do TAD Conjunto (Array Nao Ordenado) ---" << std::endl;

    // 1. Cria os conjuntos A e B
    Conjunto A, B;

    // --- Teste Sugerido: Popular A = {1, 2, 3, 5} ---
    std::cout << "Populando Conjunto A..." << std::endl;
    A.add(1);
    A.add(2);
    A.add(3);
    A.add(5);
    
    // Teste de duplicata: não deve ser adicionado
    std::cout << "Tentando adicionar '2' novamente em A..." << std::endl;
    A.add(2); // Deve falhar silenciosamente (ou retornar false, se checássemos)
    
    std::cout << "Conjunto A:" << std::endl;
    A.print(); // Deve mostrar: {1, 2, 3, 5} (Tamanho=4)

    // --- Teste Sugerido: Popular B = {3, 4, 5, 6} ---
    std::cout << "\nPopulando Conjunto B..." << std::endl;
    B.add(3);
    B.add(4);
    B.add(5);
    B.add(6);
    
    std::cout << "Conjunto B:" << std::endl;
    B.print(); // Deve mostrar: {3, 4, 5, 6} (Tamanho=4)
    std::cout << "-----------------------------------------------" << std::endl;


    // --- Teste Sugerido: União (Union) ---
    std::cout << "Testando Uniao (A U B)..." << std::endl;
    
    // Chamamos a função estática, que retorna um *ponteiro* para um novo conjunto
    Conjunto* C_uniao = Conjunto::unionSet(A, B);
    
    std::cout << "Resultado Uniao:" << std::endl;
    C_uniao->print(); // Deve mostrar: {1, 2, 3, 5, 4, 6} (Tamanho=6)
    std::cout << "-----------------------------------------------" << std::endl;


    // --- Teste Sugerido: Interseção (Intersection) ---
    std::cout << "Testando Intersecao (A n B)..." << std::endl;
    
    // Chamamos a função estática
    Conjunto* C_inter = Conjunto::intersection(A, B);
    
    std::cout << "Resultado Intersecao:" << std::endl;
    C_inter->print(); // Deve mostrar: {3, 5} (Tamanho=2)
    std::cout << "-----------------------------------------------" << std::endl;


    // --- Teste de 'contains' e 'remove' ---
    std::cout << "Testando 'contains' e 'remove' no Conjunto A..." << std::endl;
    
    std::cout << "A contem '5'? " << (A.contains(5) ? "Sim" : "Nao") << std::endl; // Sim
    std::cout << "A contem '9'? " << (A.contains(9) ? "Sim" : "Nao") << std::endl; // Nao

    std::cout << "Removendo '3' de A..." << std::endl;
    A.remove(3);
    A.print(); // Deve mostrar {1, 2, 5} (Tamanho=3) - Ordem pode variar!

    std::cout << "Tentando remover '9' de A..." << std::endl;
    A.remove(9); // Não deve fazer nada
    A.print(); // Deve continuar {1, 2, 5} (Tamanho=3)
    std::cout << "-----------------------------------------------" << std::endl;


    // --- Limpeza da Memória ---
    // Como 'unionSet' e 'intersection' alocaram memória (new Conjunto),
    // nós (o 'main') somos responsáveis por liberá-la (delete).
    delete C_uniao;
    delete C_inter;

    std::cout << "Teste do TAD Conjunto concluido." << std::endl;

    // Os destrutores de A e B são chamados automaticamente aqui
    return 0;
}