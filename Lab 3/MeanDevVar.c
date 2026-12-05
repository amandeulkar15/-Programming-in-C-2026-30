#include <stdio.h>
#include <math.h>

int main() {
    int i, n;
    float Mean, Variance = 0, Deviation, diff;
    float sum = 0;
    float k[6];
    printf("Enter the number of values: ");
    scanf("%d", &n);
    printf("Enter values: ");
    for (i = 0; i < n; i++) {
        scanf("%f", &k[i]);
        sum = sum + k[i];
    }
    Mean = sum / n;
    for (i = 0; i < n; i++) {
        diff = k[i] - Mean;
        Variance = Variance + diff * diff;
    }
    Variance = Variance / n;
    Deviation = sqrt(Variance);
    printf("Mean = %.2f\n", Mean);
    printf("Variance = %.2f\n", Variance);
    printf("Deviation = %.2f\n", Deviation);
    return 0;
}
