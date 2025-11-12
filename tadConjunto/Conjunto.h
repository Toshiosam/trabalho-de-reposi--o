/* * Arquivo: Conjunto.h
 * Define a interface (métodos e atributos) do TAD Conjunto 
 * implementado com array dinâmico não ordenado.
 */

#ifndef CONJUNTO_H
#define CONJUNTO_H

class Conjunto {

public:
    // Construtor: Inicia um conjunto vazio
    Conjunto();

    // Destrutor: Libera a memória do array
    ~Conjunto();

    // --- Operações Obrigatórias ---

    // Adiciona 'elem' ao conjunto, se ele já não existir.
    // Retorna true se foi adicionado, false se já existia.
    bool add(int elem);

    // Remove 'elem' do conjunto, se ele existir.
    // Retorna true se foi removido, false se não foi encontrado.
    bool remove(int elem);

    // Retorna true se 'elem' estiver no conjunto, false caso contrário.
    // "const" aqui promete que este método não alterará o objeto.
    bool contains(int elem) const;

    // Imprime os elementos do conjunto no console.
    // "const" aqui promete que este método não alterará o objeto.
    void print() const;


    // --- Operações de Conjunto (Estáticas) ---
    
    // Note que 'A' e 'B' são passados como referência constante (&)
    // para evitar cópias desnecessárias e garantir que não sejam modificados.

    // Retorna um NOVO conjunto que é a união de A e B
    static Conjunto* unionSet(const Conjunto& A, const Conjunto& B);

    // Retorna um NOVO conjunto que é a interseção de A e B
    static Conjunto* intersection(const Conjunto& A, const Conjunto& B);

    
    // --- Métodos Auxiliares ---
    
    // Retorna o número de elementos no conjunto
    // "const" aqui promete que este método não alterará o objeto.
    int getSize() const;

private:
    int* array;      // Ponteiro para o array dinâmico
    int tamanho;     // Qtd. atual de elementos
    int capacidade;  // Qtd. máxima de elementos

    // Função interna para redimensionar o array (dobrar a capacidade)
    void resize();

    // (Opcional, mas útil para a operação de união)
    // Permite ao construtor criar um conjunto com uma capacidade inicial
    Conjunto(int capInicial); 
};

#endif // CONJUNTO_H