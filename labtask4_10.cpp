#include<stdio.h>
int main(){
	int balance =80000;
	int withdraw;
	printf("Enter the amount you want to withdraw: ");
	scanf("%d",&withdraw);
	if (balance >withdraw && withdraw % 500 ==0){
		printf("Amount withdrew");
		
	}
	else{
		printf("Amount cannot be withdrew");
	}
	
	
	
return 0 ;}
