#include<stdio.h>
int main() {
int age;
printf("A movie theater charges different ticket prices");
printf("\nAccording tom their ages theater has discount policy");
printf("\nEnter Your Age :");
scanf("%d" ,&age);
if(age<=5) {
    printf("Kids under 5 are free");
} else if(age>=65) {
    printf("Get Discount");
} else if(age>=18 && age<65) {
    printf("Adults Pay Standard Price");
} else {
    printf("No Discount");
}  
return 0;
}
