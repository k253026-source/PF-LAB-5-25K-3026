#include<stdio.h>
int main() {
	int password = 1551;
	char username = 'c';
	printf("An online account login has two security checks.\n");
	printf("First Enter Username and then Password\n");
	printf("Enter Username\n");
	printf("c for correct :");
	scanf("%c" ,&username);
	//printf("Enter username");
	
	switch(username) {
		case 'c': printf("Correct Username\n");
		          printf("Enter Password :");
		          scanf("%d" ,&password);
		        	switch(password) {
		         caase 1551: printf("Correct Password\n");
		       printfy6("Loged in your account\n"); 
			            break;
		 	default: printf("Error \nIncorrect Password\n");
		}               break;
		
	 	default: printf("Username Not Found");
    }
	return 0;
}
