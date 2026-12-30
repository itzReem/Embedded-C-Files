#include <stdio.h>
#include <string.h>

//typedef char user[25];

/*struct User{
    char name[25];
    char password[12];
    int id;
};*/

typedef struct
{
     char name[25];
     char password[12];
     int id;
} User;

int main()
{
    //TYPEDEF = 
    /*Reserved keyword that gives a existing datatype a "Nickname"*/


    //user user1[25] = "Weee";

    User user1 = {"Wee", "PASSWORDD", 27382912};
    User user2= {"See","LOVEPASTA", 213942013};

    printf("%s\n", user1.name);
    printf("%s\n", user1.password);
    printf("%d\n", user1.id);
    printf("\n");
    printf("%s\n", user2.name);
    printf("%s\n", user2.password);
    printf("%d\n", user2.id);
    
    return 0;
}