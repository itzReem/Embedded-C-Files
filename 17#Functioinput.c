#include <stdio.h>

void birthday(char x[],int age)
{

    printf("\n Happy Birthday dear %s !",x);
    printf("\n Happy %d Birthday to you !", age);
    printf("\n Happy Birthday dear.... YOU !");
    printf("\n May god bless you !\n");

}

int main()
{
    char name[] = "Yahya and Amra";
    int age = 16;

    birthday(name,age);
    birthday(name,age);
    birthday(name,age);

    return 0;
}