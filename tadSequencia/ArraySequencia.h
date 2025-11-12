/* * Arquivo: ArraySequencia.h
 * Define a interface (métodos e atributos) do TAD Sequência 
 * implementado com array dinâmico.
 */

// Isso (header guards) evita que o arquivo seja incluído mais de uma vez
#ifndef ARRAY_SEQUENCIA_H
#define ARRAY_SEQUENCIA_H

class ArraySequencia {

// Métodos que o usuário pode chamar
public:
    // Construtor: Chamado quando criamos uma nova sequência
    ArraySequencia();

    // Destrutor: Chamado quando a sequência é destruída (para liberar memória)
    ~ArraySequencia();

    // --- Operações Obrigatórias ---

    // Insere 'elem' na posição 'pos'
    // Retorna true se a inserção foi bem-sucedida, false se 'pos' for inválida
    bool insert(int pos, int elem);

    // Remove o elemento da posição 'pos'
    // Retorna true se a remoção foi bem-sucedida, false se 'pos' for inválida
    bool remove(int pos);

    // Pega o elemento na posição 'pos' e o armazena em 'elem' (passado por referência)
    // Retorna true se 'pos' for válida, false caso contrário
    bool get(int pos, int& elem);

    // Imprime todos os elementos da sequência no console
    void print();

    // --- Métodos Auxiliares Úteis ---

    // Retorna o número de elementos atualmente na sequência
    int getSize();

    // Retorna true se a sequência estiver vazia, false caso contrário
    bool isEmpty();

// Detalhes internos que o usuário não precisa ver
private:
    int* array;      // Ponteiro para o nosso array dinâmico no heap
    int tamanho;     // Qtd. atual de elementos na sequência
    int capacidade;  // Qtd. máxima de elementos que o 'array' pode conter

    // Função interna para redimensionar o array (dobrar a capacidade)
    // Será chamada automaticamente pelo 'insert' quando o array encher
    void resize();
};

#endif // ARRAY_SEQUENCIA_H