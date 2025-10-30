#include <stdio.h>
int main (){
	int n , a , b;
	printf("Nhap vao so n:");
	scanf("%d" , &n);
	printf("Cac cap (a, b) thoa man la: \n", n);
	for(a = 0 ; a*a*a <= n ; a++){
		for(b = 0 ; b*b*b <= n ; b++){
			if((a*a*a) + (b*b*b) == n){
			printf("(%d , %d)\n", a, b);
			break;
			}
			
		}
	}
	
	
	return 0;
}


