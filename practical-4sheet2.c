#include <stdio.h>

void main() {

    char ch1;

    printf("Enter the character : ");
    scanf("%c",&ch1);

    if( ch1 >= 65 && ch1 <= 90 ) {

        printf("the charcter is UPPERCASE\n");
    }else if(ch1 >90) {

        printf("the charcter is LOWERCASE\n");
    }else{
        printf("charcter is invalid\n");
    }
}