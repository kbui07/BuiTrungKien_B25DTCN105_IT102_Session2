#include <stdio.h>

int main(void) {
    int a = 5;  
    int b = 8;
    float c = 3.5;

    float tong_float = a + b + c;      // tong cua 3 so
    int tong_int = a + b + (int)c;     // tong phan nguyen cua 3 so

    printf("Tong 3 so (float) = %.2f\n", tong_float);
    printf("Tong phan nguyen (int) = %d\n", tong_int);

    return 0;
}
