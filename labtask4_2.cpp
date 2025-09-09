#include<stdio.h>
int main(){
	int age;
	printf("Enter your age so your ticket price can be determined: ");
	scanf("%d",&age);
	if (age <12){
		printf("The price of ticket is 200\n");
	}
	else if (age>=12 && age<18){
		printf("The price of ticket is 300\n");}
	else if (age>=18 && age<60){
		printf("The price of ticket is 500\n");
			
	}
	else{
		printf("The price of  ticket is 250\n");
		
	}
	printf("Thank you for choosing our services");
	
return 0;}
