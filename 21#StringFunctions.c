#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){

    char string1[] = "Girll";
    char string2[] = "weee";

    //strlwr(string1);                  //converts a string to lower case
    //strupr(string1);                  //converts a string to upper case
    //strcat(string1, string2);         //appends string2 to end of string1
    //strncat(string1, string2, 1);     // appends n character from string 2 to string1
    //strcpy(string1, string2);         //copy string2 to string1                                    //WORKS
    //strncpy(string1, string2, 2);    //copy n characters of string2 to string1                     //WORKS

    //strset(string1, '?');              //sets all characters of a string to a given character
    //strnset(string1, 'x',1);          //sets first n characters of a string to a given character
    //strrev(string1);                  //reverses a string

    int result = strlen(string1);                 //returns string length as int                    //WORKS
    //int result = strcmp(string1, string2);        //string compare all characters                   //WORKS
    //int result = strncmp(string1, string2,1);     //string compare n characters                     //WORKS
    //int result = strcmpi(string1, string1);       //string compare all (ignore case)                
    //int result = strnicmp(string1, string1, 1);   //string compare n characters (ignore case)       

    printf("%s\n", string1);
    printf("%s\n", string2);
    printf("%d", result);

    
    /*if (result == 0){
            printf("These strings are the same");
    }
    else{
            printf("These strings are not the same");
    }*/
    

}