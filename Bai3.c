#include <stdio.h>

int tong(int a, int b) {
    return a + b;
}

int main() {
    int x, y;
    printf("Nhap hai so: ");
    scanf("%d%d", &x, &y);
    printf("Tong = %d", tong(x, y));
    return 0;
}

