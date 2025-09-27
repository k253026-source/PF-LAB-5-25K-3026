#include<stdio.h>
int main() {
	int a , b , c;
	int Discriminant;
	printf("Enter Value of a :");
	scanf("%d" ,&a);
	printf("Enter Value of b :");
	scanf("%d" ,&b);
	printf("Enter Value of c :");
	scanf("%d" ,&c);
	Discriminant = b * b - 4 * a * c;
	printf("Discriminant is : %d \n" ,Discriminant);
	if(Discriminant>0) {
		printf("Two Real Roots");
	} else if(Discriminant==0) {
		printf("One Real Root");
	} else if(Discriminant<0) {
		printf("Imaginary Roots");
	} else {
		printf("Invalid");
	} 
	return 0;
}
