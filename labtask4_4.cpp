#include<stdio.h>
int main(){
	int salary, age;
	printf("Enter your salary: ");
	scanf("%d",&salary);
	printf("Enter your age: ");
	scanf("%d",&age);
	if (salary>= 40000 && age>=25){
		printf("Loan is approved");
	}
	else
	{
		printf("Loan is rejected");
	}
	
	
return 0;}


