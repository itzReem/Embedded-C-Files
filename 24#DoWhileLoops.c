#include <stdio.h>

int main()
{
    //DO WHILE LOOP
    //A do while loop always runs the first time 
    //no matter the condition but on the next run 
    //checks condition and then runs

    int number = 0;
    int sum = 0;
    
    do{
        printf("\nEnter a number above zero: ");
        scanf("%d",&number);
        if (number>0)
        {
            sum=sum+number;
        }    
    }while(number>0);

    printf("sum: %d", sum);
}