#include <stdio.h>

int main(void) {
    int a = 4;                 
    int b = 3;                 
    int c = 2;                 
    int d = 1;                 

    int A = a * b - 2 * c + 3 * (a - d);  // tinh gia tri bieu thuc A

    printf("Gia tri cua A la: %d\n", A);

    return 0;
}
