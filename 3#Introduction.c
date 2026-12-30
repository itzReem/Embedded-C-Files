#include <stdio.h>

int main(){
    /*variable = Allocated space in memory to store a value.
    We refer to a variable's name to access the stored value.
    That variable now behaves as if it was the value it contains.
    BUT we need to declare what type of data we are storing.*/
    
    int x; //declaration
    x = 123; //intialization
    int y = 321; //declaration + intialization 

    int age = 21; //integer
    float gpa =2.05; //floating point number
    char grade = 'c'; //stores single character (use single quotes)
    char name[] = "Bro"; //Array of characters (double quotes, multiple characters)
    //Displaying Values using format specifier

    printf("Hello %s\n", name); //% is a place holder, s specifies string
    printf("You are %d years old.\n", age); //d specifies decimal
    printf("Your average grade is %c\n", grade);//c specifies character (single)
    
    return 0;
}