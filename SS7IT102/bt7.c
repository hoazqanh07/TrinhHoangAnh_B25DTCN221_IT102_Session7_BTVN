#include <stdio.h>

int main() {
    int a, b , n ,i ;
    printf("Nhap hai so nguyen a, b: ");
    scanf("%d %d", &a, &b);

    if (a > b) {
        int temp = a;
        a = b;
        b = temp;
    }

    printf("Cac so nguyen to trong khoang [%d, %d]:\n", a, b);

    for ( n = a; n <= b; n++) {
        if (n < 2) 
		continue; 

        int laNguyenTo = 1;

        for (i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                laNguyenTo = 0; 
                break; 
            }
        }

        if (laNguyenTo == 1) {
            printf("%d ", n);
        }
    }

    printf("\n");
    return 0;
}

