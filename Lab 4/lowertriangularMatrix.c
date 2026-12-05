#include <stdio.h>

int main() {
    int i, j, a[5][5], b, c;
    int matrix = 1;
    printf("Enter no of rows, columns: ");
    scanf("%d %d", &b, &c);
    printf("Enter elements of matrix: ");
    for (i = 0; i < b; i++) {
        for (j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    if (b != c) {
        printf("Matrix must be square matrix\n");
    } else {
        for (i = 0; i < b; i++) {
            for (j = i + 1; j < c; j++) {
                if (a[i][j] != 0) {
                    matrix = 0;
                }
            }
        }
        if (matrix == 1) {
            printf("Lower triangular matrix\n");
        } else {
            printf("Not a lower triangular matrix\n");
        }
    }
    return 0;
}
