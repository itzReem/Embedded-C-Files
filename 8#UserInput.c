#include <stdio.h>
#include <string.h>

int main(){

    char name[25]; //25 bytes 
    int age;

    printf("\nWhat's your name?");
    fgets(name, 25, stdin); //includes /n automatically (used for reading white spaces too)
    name[strlen(name)-1] = '\0'; //This is related to string functions 
                                //It basically suppresses /n from fgets

    printf("\nHow old are you?");
    scanf("%d",&age); //scanf reads upto whitespaces

    printf("\nHello %s! How are you?", name);
    printf("\nYou are %d years old", age);

}