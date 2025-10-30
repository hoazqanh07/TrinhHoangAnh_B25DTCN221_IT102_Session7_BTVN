#include <stdio.h>
int main (){
	int number , charter_number , temp , result = 0;
	
	printf("Vui long nhap so nguyen cua ban: ");
	scanf("%d" , &number);
	temp = number;
	
	while (number != 0){
		charter_number = number % 10;
		result = result * 10 + charter_number;
		number = number / 10;
	}
	
	if(temp == result){
		printf("Day la so doi xung");
	} else {
		printf("Day khong phai so doi xung");
	}
	
	
	return 0; 
} 
