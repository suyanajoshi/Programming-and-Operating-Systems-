#include <stdio.h>

int mul(int a, int b) {
    return a * b;
}

int div(int a, int b) {
    return a % b;
}

int main() {
    int mu = mul(62, 77);
    int di = div(1000, 100);

    printf("The multiplication is: %d\n", mu);
    printf("The division is: %d\n", div);

    return 0;
}
