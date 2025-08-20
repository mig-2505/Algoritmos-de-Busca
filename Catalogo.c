#include <stdio.h>
#include <stdlib.h>

// Busca Linear em vetor desordenado
int busca_linear(int v[], int n, int alvo, int *passos) {
    *passos = 0;
    for (int i = 0; i < n; i++) {
        (*passos)++;
        if (v[i] == alvo) return i;
    }
    return -1;
}

// Busca Binária em vetor ordenado
int busca_binaria(int v[], int n, int alvo, int *passos) {
    int ini = 0, fim = n - 1;
    *passos = 0;
    while (ini <= fim) {
        (*passos)++;
        int meio = ini + (fim - ini) / 2;
        if (v[meio] == alvo) return meio;
        if (v[meio] < alvo) ini = meio + 1;
        else fim = meio - 1;
    }
    return -1;
}

// Função de comparação para qsort
int cmpfunc(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int main() {
    int v[30] = {
        1050, 1010, 1290, 1230, 1180, 1300, 1070, 1250,
        1110, 1160, 1280, 1130, 1270, 1030, 1090, 1200,
        1220, 1240, 1260, 1120, 1170, 1100, 1060, 1040,
        1140, 1150, 1080, 1210, 1190, 1020
    }; // vetor propositalmente desordenado

    int n = sizeof(v) / sizeof(v[0]);
    int alvo, pos, passos;

    printf("Digite o codigo de produto a buscar: ");
    scanf("%d", &alvo);

    // Parte A - Busca Linear
    pos = busca_linear(v, n, alvo, &passos);
    if (pos != -1)
        printf("[Linear] Produto %d encontrado na posicao %d em %d passos.\n", alvo, pos, passos);
    else
        printf("[Linear] Produto %d nao encontrado (%d passos).\n", alvo, passos);

    // Ordena o vetor
    qsort(v, n, sizeof(int), cmpfunc);

    // Parte B - Busca Binária
    pos = busca_binaria(v, n, alvo, &passos);
    if (pos != -1)
        printf("[Binaria] Produto %d encontrado na posicao %d em %d passos.\n", alvo, pos, passos);
    else
        printf("[Binaria] Produto %d nao encontrado (%d passos).\n", alvo, passos);

    return 0;
}
