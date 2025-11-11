#include <stdio.h>

int UCLN(int a, int b) {
    while (a != b) {
        if (a > b)
            a -= b;
        else
            b -= a;
    }
    return a;
}

int main() {
    int x = 24, y = 36; 
    printf("Hai so la: %d va %d\n", x, y);
    printf("Uoc chung lon nhat la: %d", UCLN(x, y));
    return 0;
}

