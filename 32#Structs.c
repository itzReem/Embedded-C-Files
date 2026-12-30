#include <stdio.h>
#include <string.h>

struct Player      
{               //can be of different data types
    char name[12];
    int score;
};

int main()
{
        //STRUCT
            /*Collection of related numbers ("variables")
            tehy can be of dfferent data types
            listed under one name in a block of memory 
            VERY SIMILAR to classes in other languages
            (but has no methods)
            */
        
        struct Player player1;
        struct Player player2;

        strcpy(player1.name, "Wee");//.is a mmember access operator
        player1.score = 4;

        strcpy(player2.name, "Reem");
        player2.score = 5;

        printf("%s\n", player1.name);
        printf("%d\n", player1.score);

        printf("%s\n", player2.name);
        printf("%d\n", player2.score);

}    
