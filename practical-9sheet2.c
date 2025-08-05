#include <stdio.h>

void main() {

    int angle1;
    int angle2;
    int angle3;

    printf("Enter the value of an angle1 : ");
    scanf("%d",&angle1);

    printf("Enter the value of an angle2 : ");
    scanf("%d",&angle2);

    printf("Enter the value of an angle3 : ");
    scanf("%d",&angle3);

    if( angle1 + angle2 + angle3 == 180) {

        printf("The triangle is valid\n");
    }else{

        printf("The triangle is invalid\n");
    }
}