#include<stdio.h>
int main() {
	int permission;
	printf("The value is combination of flags\n");
	printf("Enter Permission\n");
	printf("1 For Read\n");
	printf("2 For Write\n");
	printf("4 For Execute :");
	scanf("%d" ,&permission);
	if(permission & 4) {
		printf("Access granted full control"); }
	   	else if((permission & 1) && (permission & 2)) {
	      printf("Access granted read and write");
	    	} else if(permission & 1) {
			printf("Access granted read only");
		  } else {
			printf("Access denied");
	   }
	        return 0;
   }
