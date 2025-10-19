#include <stdio.h>
#include <math.h>

int main() {
    int a = 2;
    int b = 3;
    int c = 1;
    double A;

    A = (a * a * a) + (b * b) + (2 * c) + sqrt(a + b - c);

    printf("Gia tri cua bieu thuc A la: %.2f", A);

    return 0;
}
