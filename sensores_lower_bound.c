#include <stdio.h>

int lower_bound_float(const float *v, int n, float alvo) {
    int ini = 0, fim = n; 
    while (ini < fim) {
        int meio = ini + (fim - ini) / 2;
        if (v[meio] < alvo) {
            ini = meio + 1;  
        } else {
            fim = meio;     
        }
    }
    return ini;
}
void imprime_vetor(const float *v, int n) {
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%.1f%s", v[i], (i < n - 1 ? ", " : ""));
    }
    printf("]\n");
}
int main(void) {
    // Vetor ORDENADO com duplicatas
    float leituras[] = {10.0f, 12.5f, 12.5f, 15.0f, 18.3f, 18.3f, 22.7f, 30.0f};
    int n = (int)(sizeof(leituras) / sizeof(leituras[0]));
    printf("Leituras (ordenadas): ");
    imprime_vetor(leituras, n);
    float casos[] = { 5.0f, 12.5f, 13.0f, 18.3f, 35.0f };
    int m = (int)(sizeof(casos) / sizeof(casos[0]));
    for (int i = 0; i < m; i++) {
        float alvo = casos[i];
        int idx = lower_bound_float(leituras, n, alvo);
        if (idx == n) {
            printf("alvo=%.1f -> nao ha valor >= alvo (todos menores).\n", alvo);
        } else {
            printf("alvo=%.1f -> primeiro indice com v[i] >= alvo: %d (valor=%.1f)\n",
                    alvo, idx, leituras[idx]);
        }
    }
    return 0;
}
