#include <stdio.h>

int main() {
    int number = 12345;
    int sum;
    int a, b, c, d, e;

    e = number % 10;
    d = (number / 10) % 10;
    c = (number / 100) % 10;
    b = (number / 1000) % 10;
    a = number / 10000;

    sum = a + b + c + d + e;

    printf("Tong cac chu so cua %d la: %d\n", number, sum);

    return 0;
}
