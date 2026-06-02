#include <stdio.h>

void addition(int r, int c, int a[r][c], int b[r][c]) {
    int i, j;
    printf("\nAddition Matrix:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("%d ", a[i][j] + b[i][j]);
        }
        printf("\n");
    }
}

void multiplication(int r1, int c1, int a[r1][c1],
                    int r2, int c2, int b[r2][c2]) {
    int i, j, k, sum;

    printf("\nMultiplication Matrix:\n");

    for(i = 0; i < r1; i++) {
        for(j = 0; j < c2; j++) {
            sum = 0;
            for(k = 0; k < c1; k++) {
                sum += a[i][k] * b[k][j];
            }
            printf("%d ", sum);
        }
        printf("\n");
    }
}

void transpose(int r, int c, int a[r][c]) {
    int i, j;

    printf("\nTranspose Matrix:\n");

    for(i = 0; i < c; i++) {
        for(j = 0; j < r; j++) {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}

int main() {
    int a[10][10], b[10][10];
    int r, c, i, j;

    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter Matrix A:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter Matrix B:\n");
    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &b[i][j]);

    addition(r, c, a, b);
    multiplication(r, c, a, r, c, b);
    transpose(r, c, a);

    return 0;
}