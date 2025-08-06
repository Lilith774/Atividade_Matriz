#include <stdio.h>

#define MAX 10 


int somar(int a, int b) {
    return a + b;
}


int multiplicar(int a, int b) {
    return a * b;
}

void imprimirMatriz(int N, int matriz[MAX][MAX], char nome[]) {
    printf("\nMatriz %s:\n", nome);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%4d ", matriz[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int N;
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];

    printf("Digite o tamanho N da matriz NxN (maximo %d): ", MAX);
    scanf("%d", &N);

    if (N <= 0 || N > MAX) {
        printf("Tamanho inválido. A matriz deve ser quadrada e 0 < N <= %d.\n", MAX);
        return 1;
    }

    printf("\nDigite os elementos da matriz A (%dx%d):\n", N, N);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &A[i][j]);
        }
    }

    printf("\nDigite os elementos da matriz B (%dx%d):\n", N, N);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &B[i][j]);
        }
    }

    imprimirMatriz(N, A, "A");
    imprimirMatriz(N, B, "B");

    printf("\nPasso a passo da multiplicacao:\n");
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            C[i][j] = 0;
            printf("C[%d][%d] = ", i, j);
            for (int k = 0; k < N; k++) {
                int prod = multiplicar(A[i][k], B[k][j]);
                C[i][j] = somar(C[i][j], prod);
                printf("%d*%d", A[i][k], B[k][j]);
                if (k < N - 1) printf(" + ");
            }
            printf(" = %d\n", C[i][j]);
        }
    }

    imprimirMatriz(N, C, "C = A x B");

    return 0;
}

