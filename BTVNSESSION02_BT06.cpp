#include <stdio.h>

int main() {
    // Khai bao va khoi tao gia tri cho cac bien a, b, c, d
    int a = 6;
    int b = 4;
    int c = 3;
    int d = 2;

    // Tinh gia tri bieu thuc A = a * b - 2c + 3(a-d)
    int A = a * b - 2 * c + 3 * (a - d);

    // In ket qua ra man hinh
    printf("Gia tri cua bieu thuc A la: %d\n", A);

    return 0;
}
