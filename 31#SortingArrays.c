#include <stdio.h>

void sort(char array[], int size)
{
    for (int i = 0; i<size-1; i++)
    {
        for (int j = 0; j<size-1; j++)
        {
            int temp = array[j];
            int x = array[j+1];
            int y = temp;
            if (x<y)
            {
                array[j] = x;
                array[j+1] = y;
        
            }
            else
            {
                continue;
            }
        }
    }

    for (int k = 0; k<size; k++)
    {
    printf("%c", array[k]);
    }
}


int main()
{
    //int array[] = { 9, 2, 4, 7, 3, 8, 5, 1};
    char array[] = {'L','J','K','C','F','B','A'};
    int size = sizeof(array)/ sizeof(array[0]);
    printf("%d",size);

    sort(array, size);


}

/*#include <stdio.h>

void sort(int array[], int size)
{
    for (int i = 0; i <size-1; i++)
    {
        for (int j = 0; j < size - 1; j++)
        {
            if (array[j] > array[j+1])
            {
                int temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
            }
        }
    }
}

void printArray(int array[], int size)
{
    for (int i=0; i<size; i++ )
    {
        printf("%d", array[i]);
    }
}

int main()
{
    int array[] = {9, 1, 8, 3, 5, 7, 2};
    int size = sizeof(array)/ sizeof(array[0]);

    sort(array, size);
    printArray(array, size);
    
    
}*/