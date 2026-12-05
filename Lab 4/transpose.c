#include <stdio.h>

int main() {
    int i, j, a[5][5], b;
    scanf("%d", &b);
    for (i = 0; i < b; i++) {
        for (j = 0; j < b; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    for (i = 0; i < b; i++) {
        for (j = 0; j < b; j++) {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
    return 0;
}
