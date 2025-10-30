#include <stdio.h>

int main() {
    int n, x;
    int count = 0; // dem so lan cua x trong n 

    printf("Nhap so nguyen n: ");
    scanf("%d", &n);

    printf("Nhap chu so x (0–9): ");
    scanf("%d", &x);

    if (n == 0 && x == 0) {
        count = 1;
    }
    while (n > 0) {
        int digit = n % 10; 
        if (digit == x) {    
            count++;         
        }
        n /= 10;             
    }

    printf("Chu so %d xuat hien %d lan.\n", x, count);
    return 0;
}

