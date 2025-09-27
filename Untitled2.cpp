#include<stdio.h>
int main() {
    int powerOn;
    char lightColor; 
    printf("Traffic Light System");
    printf("\nPower is on = 1");
    printf("\nPower is on or off :");
    scanf(" %d" , &powerOn);
    // Check Power is ON or OFF
    if(powerOn == 1) {
        printf("Light Color");
        printf("\nR = Red");
        printf("\nY = Yellow");
        printf("\nR = Red");
        printf("\nEnter Light Color :");
        scanf(" %c" , &lightColor);
        if(lightColor == 'R') {
            printf("STOP");
        } else if(lightColor == 'Y') {
            printf("Caution");
        } else if(lightColor == 'G') {
            printf("Go go go");
        } else {
            printf("Invalid Intput");
        } 
    } else {
            printf("Power is Close");
        }

    return 0;
}

