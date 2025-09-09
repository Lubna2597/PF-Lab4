#include<stdio.h>
int main(){
	float num1,num2;
	printf("Enter num1: ");
	scanf("%f",&num1);
	printf("Enter num2: ");
	scanf("%f",&num2);	
	printf("Enter 1 for Addition\n");
	printf("Enter 2 for Subtraction\n");
	printf("Enter 3 for Multiplication\n");
	printf("Enter 4 for Division\n");
	int option;
	scanf("%d",&option);
	switch(option){
		case 1:
			printf("%f",num1+num2);
			break;
		case 2:
			printf("%f",num1-num2);
			break;
		case 3:
			printf("%f",num1*num2);
			break;
		case 4:
			printf("%f",num1/num2);
			break;
						
		
		
	}
return 0 ;}
