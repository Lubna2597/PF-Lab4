#include<stdio.h>
int main(){
	int attendance; 
	int internalMarks;
	printf("Enter student's attendance': ");
	scanf("%d",&attendance);
	printf("Enter student's internal marks': ");
	scanf("%d",&internalMarks);
	if (attendance >=75 && internalMarks >=40){
		printf("You can appear in exam");
		
	}
	else{
		printf("You are not allowed to appear in exams");
	}
	




return 0;}
