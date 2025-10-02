#include <stdio.h>

/*
 * Desafio: Movimentando as Peças do Xadrez
 * Simula o movimento de 3 peças (Torre, Bispo, Rainha) usando uma estrutura de
 * repetição diferente para cada, conforme os requisitos do nível básico.
 */

// Requisitos Funcionais: Valores definidos como constantes
#define CASAS_TORRE 5
#define CASAS_BISPO 5
#define CASAS_RAINHA 8

int main() {
    printf("--- Simulacao de Movimento de Pecas de Xadrez ---\n\n");

    // =========================================================
    // 1. TORRE: Mover 5 casas para a direita (for)
    // Movimento: Linha reta (horizontal ou vertical).
    // Simulação: 5 casas para a DIREITA.
    // Estrutura: for
    // =========================================================
    printf("Movimento da TORRE (usando for):\n");
    
    // O loop 'for' é ideal quando o número de iterações é conhecido (5 casas).
    for (int i = 1; i <= CASAS_TORRE; i++) {
        printf("Direita\n");
    }
    printf("Torre moveu %d casas para a Direita.\n", CASAS_TORRE);
    printf("----------------------------------------\n");


    // =========================================================
    // 2. BISPO: Mover 5 casas na diagonal (while)
    // Movimento: Diagonal.
    // Simulação: 5 casas na diagonal para Cima e Direita.
    // Estrutura: while
    // =========================================================
    printf("Movimento do BISPO (usando while):\n");
    
    int contador_bispo = 1; 
    
    // O loop 'while' continua enquanto a condição for verdadeira.
    while (contador_bispo <= CASAS_BISPO) {
        // Para representar a diagonal, imprime-se a combinação de direções.
        printf("Cima Direita\n");
        contador_bispo++; 
    }
    printf("Bispo moveu %d casas na diagonal (Cima Direita).\n", CASAS_BISPO);
    printf("----------------------------------------\n");


    // =========================================================
    // 3. RAINHA: Mover 8 casas para a esquerda (do-while)
    // Movimento: Todas as direções.
    // Simulação: 8 casas para a ESQUERDA.
    // Estrutura: do-while
    // =========================================================
    printf("Movimento da RAINHA (usando do-while):\n");

    int contador_rainha = 1;
    
    // O loop 'do-while' garante que o bloco seja executado pelo menos uma vez.
    do {
        printf("Esquerda\n");
        contador_rainha++;
    } while (contador_rainha <= CASAS_RAINHA); 
    
    // Subtrai 1, pois o loop 'do-while' roda uma vez a mais para testar a condição no final.
    printf("Rainha moveu %d casas para a Esquerda.\n", CASAS_RAINHA);
    printf("----------------------------------------\n");

    return 0;
}