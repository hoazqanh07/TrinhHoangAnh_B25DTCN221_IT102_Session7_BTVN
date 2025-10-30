#include <stdio.h>
#include <math.h> 
int main (){
	int n , result = 0 , temp = 0 , count = 0;
	printf("Nhap vao so nguyen n:");
	scanf("%d" , &n);
	temp = n;
	
	while (n > 0){
		count++;
		n /= 10;
	}
	n = temp;
	while(n > 0){
		int i = n % 10;
		result += pow(i , count);
		n /= 10;
	}
	if(result == temp){
		printf("is armstrong");
	}else{
		printf("is not armstrong");
	}
	
	
	
	return 0;
}
