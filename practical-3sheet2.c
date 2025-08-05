#include <stdio.h>

void main() {

    int age;

    printf("Enter the age of student : ");
    scanf("%d",&age);

    if( age >= 18) {

        printf("eligible for voting\n");
    }else{

        printf("Not eligible for voting\n");
    }
}