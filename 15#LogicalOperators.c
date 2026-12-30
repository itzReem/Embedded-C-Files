#include <stdio.h>
#include <stdbool.h>

int main(){

    //LOGICAL OPERATORS:
        // && (AND) checks if two conditions are true
        // || (OR) checks if at least one of the conditions is true
        // ! (NOT) reverses the state of the a condition 
        // 
        float temp =60;
        bool sunny = false;

        if(temp>=0 && temp <=30 && sunny){
            printf("\n The Weather is good!");
        }

        else if(temp<=10 || temp>= 60){
            printf("\nThe weather is unfavourable...");
        }

        else if (sunny !=0){
            printf("It's cloudy outside!");
        }

        else {
            printf("\nThe weather is unfavourable..");
        }
}