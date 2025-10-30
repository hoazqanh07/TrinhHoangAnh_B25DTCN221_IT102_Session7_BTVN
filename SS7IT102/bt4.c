#include <stdio.h>
#include <math.h>

int main (){
	int width , heigh , i , j;
	printf("Input width , heigh:");
	scanf("%d %d" , &width,  &heigh);
	for(i = 1 ; i <= heigh ; i++){
		for( j = 1 ; j <= width ; j++){
			printf("+");
		}
		printf("\n");
	}
	
	return 0;
}
