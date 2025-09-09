#include<stdio.h>
#include<string.h>
int main(){
	int password =1234;
	char email[30]="lubnajeswani@gmail.com";
	int pass;
	char mail[30];
	printf("Enter your email ID: \n");
	scanf("%s", mail);
	if (strcmp(mail,email)==0){
		printf("Correct Email\n");
		printf("Now enter your password: ");
		scanf("%d", &pass );
		if (pass==password){
			printf("Credentials Matched!\n\n");
		}
		else{
		
			printf("Incorrect Password");
		}
	}
	else{
		printf("Incorrect Email");
	}
//	Lab task 2
	char nation[15] = "Pakistani", citizen[15];
	int age;
	printf("Enter your nationality: ");
	scanf("%s", citizen);
	printf("Enter your age: ");
	scanf("%d", &age);
	if (strcmp(nation, citizen)==0 && age>=18){
		printf("You are Pakistani");
		
	}
	else{
		printf("You are not Pakistani");
	}
	
	
	
	
	
return 0;}
