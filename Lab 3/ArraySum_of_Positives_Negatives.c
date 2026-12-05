#include <stdio.h>

int main() {
    int narr[5], i, sum1 = 0, sum2 = 0, n;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &narr[i]);
        if (narr[i] > 0) {
            sum1 = sum1 + narr[i];
        } else {
            sum2 = sum2 + narr[i];
        }
    }
    printf("%d\n", sum1);
    printf("%d\n", sum2);
    return 0;
}
