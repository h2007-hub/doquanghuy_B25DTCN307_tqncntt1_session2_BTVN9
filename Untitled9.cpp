#include <stdio.h>
#include <math.h>   // Thý vi?n ð? dùng hàm sqrt()

int main() {
    int a = 2;      // Khai báo và kh?i t?o bi?n a
    int b = 3;      // Khai báo và kh?i t?o bi?n b
    int c = 1;      // Khai báo và kh?i t?o bi?n c

    double A;       // K?t qu? có th? là s? th?c nên dùng double

    A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    printf("Gia tri cua bieu thuc A = %.2f\n", A);

    return 0;
}

