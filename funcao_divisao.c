#include "funcao_dividir.h"
#include <stdio.h> // Caso queira exibir uma mensagem de erro

float dividir(float a, float b) {
    if (b == 0) {
        printf("Erro: Divisao por zero!\n");
        return 0; // Retorna 0 ou outro valor padrão em caso de erro
    }
    return a / b;
}
