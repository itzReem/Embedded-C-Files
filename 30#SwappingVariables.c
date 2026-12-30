#include <stdio.h>
#include <string.h>

int main()
{
    char x[9] = "water";
    char y[] = "lemonade";
    char temp[40];

    strcpy(temp, x);
    strcpy(x,y);
    strcpy(y, temp);

    //printf("%c");
    printf("x = %s\n", x);
    //printf("%c");
    printf("y = %s\n", y);

}