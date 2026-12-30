#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){

    //WHILE LOOP

    char name[25];

    printf("\nWhat is your name? ");
    fgets(name, 25, stdin);
    name[strlen(name)-1] = '\0';

    while(strlen(name)==0){
        printf("\n You did not enter your name!!");
        printf("\nWhat is your name? ");
        fgets(name, 25, stdin);
        name[strlen(name)-1] = '\0';
    }

    printf("\nHello %s", name);

}