#include <stdio.h>

int main(void) {
    int dai = 8;                     
    int rong = 5;                    

    int chuvi = 2 * (dai + rong);    // tinh chu vi hinh chu nhat
    int dientich = dai * rong;       // tinh dien tich hinh chu nhat

    printf("Chieu dai = %d\n", dai);
    printf("Chieu rong = %d\n", rong);
    printf("Chu vi = %d\n", chuvi);
    printf("Dien tich = %d\n", dientich);

    return 0;
}
