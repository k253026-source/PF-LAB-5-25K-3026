#include<stdio.h>
int main() {
	int prerequisite , coursefull ;
	printf("A university has rules for course enrollment");
	printf("\nA student can only enroll if they have completed the prerequisite and course is not full");
	printf("\nPrerequisite = 1");
    printf("\nCourse is not Full = 0");
	printf("\nEnter Prerequisite and Course :");
	scanf("%d" ,&prerequisite );
	scanf("%d" ,&coursefull);
	// For Prerequisite And Course
	if(prerequisite==1 && coursefull==0) {
		printf("Enrolled successfully");
}       else if(prerequisite==1 && coursefull != 0) {
		printf("Cannot enroll: course is full"); }
	
     	else if(prerequisite!=1 && coursefull==0) {
		printf("Cannot enroll: prerequisite missing");
}
        else {
		printf("Cannot enroll: prerequisite missing and course is full");
}   return 0;
}
