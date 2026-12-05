#include <math.h>
#include <stdio.h>

int main() {
    float a, b, c, x, y;
    printf("Enter coefficients a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);
    float d = b * b - 4 * a * c;
    if (d > 0) {
        x = (-b + sqrt(d)) / (2 * a);
        y = (-b - sqrt(d)) / (2 * a);
        printf("root1 = %.2f and root2 = %.2f\n", x, y);
    } else if (d == 0) {
        x = -b / (2 * a);
        printf("root1 = root2 = %.2f\n", x);
    } else {
        x = -b / (2 * a);
        y = sqrt(-d) / (2 * a);
        printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi\n", x, y, x, y);
    }
    return 0;
}
