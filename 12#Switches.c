#include <stdio.h>

int main(){

    //SWITCH:
        /*A more efficient alternative to using many "else if" statements 
        allows a value to be tested for equality against many cases */

    char grade;

    printf("\n Enter a letter grade: ");
    scanf("%c",&grade);

    switch(grade){

        case 'A':
            printf("Perfect!\n");
            break;

        case 'B':
            printf("You did good!\n");
            break;
        
        case 'C':
            printf("You made it!\n");
            break;
        
        case 'D':
            printf("Atleast it's not an F!\n");
            break;
        
        case 'F':
            printf("YOU FAILED L!\n");
            break;

        default:
            printf("Valid grades only");

    }

}