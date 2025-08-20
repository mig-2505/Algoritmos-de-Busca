#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

// Função para comparar strings ignorando maiúsculas/minúsculas
int strcmp_case_insensitive(const char *s1, const char *s2) {
    while (*s1 && *s2) {
        char c1 = tolower((unsigned char)*s1);
        char c2 = tolower((unsigned char)*s2);
        if (c1 != c2) return c1 - c2;
        s1++;
        s2++;
    }
    return tolower((unsigned char)*s1) - tolower((unsigned char)*s2);
}

// Função de comparação para qsort
int cmpfunc(const void *a, const void *b) {
    const char *s1 = *(const char **)a;
    const char *s2 = *(const char **)b;
    return strcmp(s1, s2);
}

// Busca Linear 
int busca_linear(const char* nomes[], int n, const char* alvo) {
    for (int i = 0; i < n; i++) {
        if (strcmp_case_insensitive(nomes[i], alvo) == 0) return i;
    }
    return -1;
}

// Busca Binária 
int busca_binaria(const char* nomes[], int n, const char* alvo) {
    int ini = 0, fim = n - 1;
    while (ini <= fim) {
        int meio = ini + (fim - ini) / 2;
        int cmp = strcmp(nomes[meio], alvo);
        if (cmp == 0) return meio;
        if (cmp < 0) ini = meio + 1;
        else fim = meio - 1;
    }
    return -1;
}

int main() {
    const char* nomes[] = {
        "Ana", "Bruno", "Carlos", "Daniel", "Eduardo",
        "Fernanda", "Gabriel", "Helena", "Igor", "Joao",
        "Katia", "Lucas", "Mariana", "Natasha", "Otavio",
        "Paulo", "Renata", "Sofia", "Thiago", "Vanessa"
    };

    int n = sizeof(nomes) / sizeof(nomes[0]);

    char alvo[50];
    printf("Digite o nome a buscar: ");
    scanf(" %49[^\n]", alvo); 

    //Busca Linear 
    int idx_linear = busca_linear(nomes, n, alvo);
    if (idx_linear == -1) {
        printf("[Linear] Nome '%s' nao encontrado.\n", alvo);
    } else {
        printf("[Linear] Nome '%s' encontrado no indice %d.\n", alvo, idx_linear);
    }

    //Ordenar + Busca Binária
    qsort(nomes, n, sizeof(char*), cmpfunc);

    int idx_bin = busca_binaria(nomes, n, alvo);
    if (idx_bin == -1) {
        printf("[Binaria] Nome '%s' nao encontrado.\n", alvo);
    } else {
        printf("[Binaria] Nome '%s' encontrado no indice %d (vetor ordenado).\n", alvo, idx_bin);
    }

    return 0;
}
