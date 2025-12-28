#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

typedef unsigned long long ull;

ull combinacao(int n, int k) {
    if (k > n) return 0;
    if (k == 0 || k == n) return 1;
    if (k > n - k) k = n - k; // C(n, k) == C(n, n-k)
    
    ull resultado = 1;
    for (int i = 0; i < k; i++) {
        resultado *= (n - i);
        resultado /= (i + 1);
    }
    return resultado;
}

typedef struct {
    int nums[20];
    int count;
} Bilhete;

typedef struct {
    int nums[6];
} Combo;

void gerarCombinacoes(int n, Combo **combos, ull *count) {
    
}