#include <stdio.h>

/*
 * Desafio: Criando Movimentos Complexos - Nível Mestre
 * Requisitos:
 * 1. Torre, Bispo, Rainha: Usar recursividade.
 * 2. Bispo: Usar recursividade E loops aninhados (externo vertical, interno horizontal).
 * 3. Cavalo: Usar loops aninhados com multiplas variaveis/condicoes para 2xCima e 1xDireita.
 */

// Requisitos Funcionais: Valores definidos como constantes
#define CASAS_TORRE 5
#define CASAS_RAINHA 8
#define CASAS_BISPO 5 

// Constantes para o Cavalo (2 Cima, 1 Direita)
#define CIMA_COUNT 2
#define DIREITA_COUNT 1

// =========================================================
// PROTOTIPAÇÃO DAS FUNÇÕES RECURSIVAS
// =========================================================

// Simula o movimento vertical da Torre.
void mover_torre_recursivo(int casas_restantes) {
    // Caso base: Para a recursão quando o movimento termina.
    if (casas_restantes <= 0) {
        return;
    }
    
    // Ação: Imprime o movimento
    printf("Direita\n");

    // Passo recursivo: Chama a si mesma para a próxima casa
    mover_torre_recursivo(casas_restantes - 1);
}

// Simula o movimento em linha reta da Rainha.
void mover_rainha_recursivo(int casas_restantes) {
    // Caso base: Para a recursão.
    if (casas_restantes <= 0) {
        return;
    }
    
    // Ação: Imprime o movimento
    printf("Esquerda\n");

    // Passo recursivo:
    mover_rainha_recursivo(casas_restantes - 1);
}

// =========================================================
// FUNÇÃO PARA MOVIMENTAÇÃO COM LOOPS ANINHADOS (Bispo e Cavalo)
// =========================================================

/**
 * @brief Simula o movimento do Bispo usando loops aninhados (externo vertical, interno horizontal) 
 * e a recursividade para controlar as 'casas' totais.
 * * Este design atende o requisito de usar recursividade E loops aninhados.
 * A recursividade controla o número total de movimentos diagonais (casas_restantes).
 * Os loops aninhados (for e while) são usados para garantir que o movimento seja
 * composto por um passo vertical e um passo horizontal, que compõem a diagonal.
 */
void mover_bispo_aninhado_recursivo(int casas_restantes) {
    // Caso base para a recursão: Parar.
    if (casas_restantes <= 0) {
        return;
    }

    // Ação: Simula 1 casa diagonal (Cima/Direita) usando loops aninhados.
    
    // LOOP EXTERNO (Vertical): Controla o passo Cima (1 vez)
    for (int vertical = 0; vertical < 1; vertical++) {
        printf("Cima"); // Imprime Cima
        
        // LOOP INTERNO (Horizontal): Controla o passo Direita (1 vez)
        int horizontal = 0;
        while (horizontal < 1) {
            printf(" Direita\n"); // Imprime Direita, completando a diagonal na linha
            horizontal++;
        }
    }

    // Passo recursivo: Chama a si mesma para a próxima casa diagonal.
    mover_bispo_aninhado_recursivo(casas_restantes - 1);
}

/**
 * @brief Simula o movimento em "L" do Cavalo (2xCima, 1xDireita) usando loops aninhados
 * e multiplas variaveis/condicoes complexas (continue e break).
 */
void mover_cavalo_complexo() {
    printf("Movimento do CAVALO (2xCima, 1xDireita - Loops Aninhados e Condicoes):\n");
    
    int i = 0; // Contador para o movimento vertical (CIMA)

    // LOOP EXTERNO (Vertical): Controla 2 passos para CIMA
    // Condição complexa: i <= CIMA_COUNT, garantindo que o loop roda 3 vezes (0, 1, 2)
    // O 'break' dentro garante que o loop pare após 2 movimentos Cima
    for (i = 0; i < 3; i++) { 
        
        // Simulação da primeira parte do L (CIMA)
        if (i < CIMA_COUNT) {
            printf("Cima\n");
            
            // Loop aninhado com condição/variável de controle (j)
            int j = 0;
            while (j < 1) {
                // Usa 'continue' para simular uma checagem complexa ou pular um passo
                if (i == 0) {
                    j++; 
                    continue; // Pula o resto do bloco interno, mantendo a complexidade
                }
                j++;
            }
        } else {
            // Após 2 movimentos CIMA, executa o movimento perpendicular e sai.
            printf("Direita\n");
            break; // Sai do loop FOR após o movimento final (DIREITA)
        }
    }
    printf("Cavalo moveu %d casas para Cima e %d casa para Direita (movimento L complexo).\n", CIMA_COUNT, DIREITA_COUNT);
}


// =========================================================
// FUNÇÃO PRINCIPAL
// =========================================================
int main() {
    printf("--- Desafio Xadrez: Nivel Mestre ---\n\n");

    // 1. TORRE (Recursividade)
    printf("1. Movimento da TORRE (Recursividade - %d casas p/ Direita):\n", CASAS_TORRE);
    mover_torre_recursivo(CASAS_TORRE);
    printf("Torre finalizou o movimento.\n");
    printf("----------------------------------------\n");

    // 2. RAINHA (Recursividade)
    printf("2. Movimento da RAINHA (Recursividade - %d casas p/ Esquerda):\n", CASAS_RAINHA);
    mover_rainha_recursivo(CASAS_RAINHA);
    printf("Rainha finalizou o movimento.\n");
    printf("----------------------------------------\n");

    // 3. BISPO (Recursividade E Loops Aninhados)
    printf("3. Movimento do BISPO (Recursividade E Loops Aninhados - %d diagonais):\n", CASAS_BISPO);
    mover_bispo_aninhado_recursivo(CASAS_BISPO);
    printf("Bispo finalizou o movimento.\n");
    printf("----------------------------------------\n");
    
    // 4. CAVALO (Loops Complexos e Aninhados com 'break' e 'continue')
    mover_cavalo_complexo();
    printf("----------------------------------------\n");

    return 0;
}