#include <stdio.h>

void area_peri(float, float*, float*);

int main() {
    float r, p, a;
    scanf("%f", &r);
    area_peri(r, &p, &a);
    printf("%.2f\n%.2f\n", a, p);
    return 0;
}

void area_peri(float r, float *p, float *a) {
    *a = 3.14 * r * r;
    *p = 3.14 * 2 * r;
}
