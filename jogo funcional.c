#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

// Definicoes de constantes
#define TAMANHO_TABULEIRO 8

// Representa o tabuleiro 8x8.
// Maiúsculas = Jogador 1 (Brancas), Minúsculas = Jogador 2 (Pretas)
char tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO] = {
    {'T', 'C', 'B', 'R', 'K', 'B', 'C', 'T'},
    {'P', 'P', 'P', 'P', 'P', 'P', 'P', 'P'},
    {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
    {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
    {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
    {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '},
    {'p', 'p', 'p', 'p', 'p', 'p', 'p', 'p'},
    {'t', 'c', 'b', 'r', 'k', 'b', 'c', 't'}
};

// =========================================================
// FUNÇÕES DE EXIBIÇÃO
// =========================================================

/**
 * @brief Desenha o tabuleiro no console com coordenadas.
 */
void desenhar_tabuleiro() {
    printf("\n   A B C D E F G H\n");
    printf("  +-----------------+\n");
    for (int i = 0; i < TAMANHO_TABULEIRO; i++) {
        printf("%d |", TAMANHO_TABULEIRO - i); // Imprime o número da linha (8 a 1)
        for (int j = 0; j < TAMANHO_TABULEIRO; j++) {
            printf(" %c", tabuleiro[i][j]);
        }
        printf(" |\n");
    }
    printf("  +-----------------+\n\n");
}

// =========================================================
// FUNÇÕES DE VALIDAÇÃO SIMPLIFICADA
// =========================================================

/**
 * @brief Converte a notacao de xadrez (A1, H8) para indices de matriz (0-7).
 */
int converter_coordenada(char* notacao, int* linha, int* coluna) {
    if (notacao[0] >= 'a' && notacao[0] <= 'h' && notacao[1] >= '1' && notacao[1] <= '8') {
        *coluna = notacao[0] - 'a';
        *linha = '8' - notacao[1];
        return 1;
    }
    return 0;
}

/**
 * @brief Validação SIMPLIFICADA para o movimento da Torre.
 * NOTA: Esta funcao nao checa pecas no caminho.
 */
int validar_torre(int l_orig, int c_orig, int l_dest, int c_dest) {
    if (l_orig == l_dest || c_orig == c_dest) {
        return 1; // Movimento horizontal ou vertical
    }
    return 0; // Movimento inválido para a Torre
}

// =========================================================
// LÓGICA DO JOGO
// =========================================================

void iniciar_jogo() {
    int turno = 1; // 1 = Brancas (Maiúsculas), 2 = Pretas (Minúsculas)
    char origem[3], destino[3];
    int l_orig, c_orig, l_dest, c_dest;
    char peca_movida;

    printf("--- Xadrez Simples para 2 Jogadores ---\n");
    printf("Movimentos: Digite as coordenadas (ex: e2 para e4).\n");
    printf("As regras de movimento sao BEM simplificadas.\n\n");

    while (1) {
        desenhar_tabuleiro();

        // 1. Mostrar o turno atual
        printf("Turno do Jogador %d (%s):\n", turno, (turno == 1 ? "Brancas" : "Pretas")); 
        
        // 2. Coletar e validar as coordenadas
        printf("Casa de origem (ex: a2): ");
        if (scanf("%2s", origem) != 1) continue;
        
        printf("Casa de destino (ex: a4): ");
        if (scanf("%2s", destino) != 1) continue;
        
        // Limpa o buffer de entrada (CORREÇÃO DE BUG: Garante que a próxima leitura não use lixo)
        while (getchar() != '\n'); 
        
        // Converter notação de xadrez (a1) para índices de matriz (7, 0)
        if (!converter_coordenada(origem, &l_orig, &c_orig) || !converter_coordenada(destino, &l_dest, &c_dest)) {
            printf("Coordenadas invalidas! Use formato de xadrez (a1 a h8).\n");
            continue;
        }

        // 3. Checar a posse da peça
        peca_movida = tabuleiro[l_orig][c_orig];
        if (peca_movida == ' ') {
            printf("Nao ha peca na casa de origem!\n");
            continue;
        }

        int peca_maiuscula = isupper(peca_movida);
        if ((turno == 1 && !peca_maiuscula) || (turno == 2 && peca_maiuscula)) {
            printf("Essa peca nao eh sua!\n");
            continue;
        }
        
        // 4. Checar a validade do movimento (SIMPLIFICADO)
        int movimento_valido = 0;
        char tipo_peca = tolower(peca_movida);
        
        if (tipo_peca == 't') {
            movimento_valido = validar_torre(l_orig, c_orig, l_dest, c_dest);
        } else {
            // Outras pecas tem o movimento sempre aceito para simplificar
            movimento_valido = 1;
        }

        if (!movimento_valido) {
            printf("Movimento ILLEGAL para esta peca! Tente novamente.\n");
            continue;
        }

        // 5. Executar o movimento
        char peca_capturada = tabuleiro[l_dest][c_dest];
        tabuleiro[l_dest][c_dest] = peca_movida;
        tabuleiro[l_orig][c_orig] = ' ';
        
        if (peca_capturada != ' ') {
            printf("!!! Captura de peca: %c !!!\n", peca_capturada);
        }
        
        // 6. Trocar o turno
        turno = (turno == 1) ? 2 : 1;
    }
}

int main() {
    iniciar_jogo(); 
    return 0;
}