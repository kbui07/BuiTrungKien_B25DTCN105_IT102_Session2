#include <stdio.h>

int main(void) {
    int a = 10;                 
    int b = 5;                  

    int sum = a + b;            // tong hai so
    int diff = a - b;           // hieu hai so
    int product = a * b;        // tich hai so
    int quotient = a / b;       // thuong hai so

    printf("Tong = %d\n", sum);
    printf("Hieu = %d\n", diff);
    printf("Tich = %d\n", product);
    printf("Thuong = %d\n", quotient);

    return 0;
}
