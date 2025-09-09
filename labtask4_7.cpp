#include<stdio.h>
int main(){
	int pass = 1234; 
	int userTry;
	printf("Enter your password: ");
	scanf("%d",&userTry);
	if (pass==userTry){
		printf("Access Granted");
		
	}
	else{
		printf("Access denied");
	}




return 0;}
