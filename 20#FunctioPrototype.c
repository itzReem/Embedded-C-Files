#include <stdio.h>

void hello(char[], int); //function prototype

int main()
{

    //FUNCTION PROTOTYPE
        /*Function declaration , 
        without a body before main() is declared
        It ensures that calls to a 
        function are made with the correct arguments.*/

    //IMPORTANT NOTES
        /*
        >>>Many C compilers do not check for parameter mstching
        >>>Missing arguments will rest=ult in unexpected behavior
        >>>A funciton prototype causes the compiler
            to flag an error if any arguments are missing.*/

        char name[] = "HELLO";
        int age = 19;

        hello(name, age);
        return 0;

}

void hello(char name[], int age){

    printf("\n Hello %s", name);
    printf("\n You are %d years old", age);

}

