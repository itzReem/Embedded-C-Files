#include <stdio.h>
#include <stdbool.h>

int main(){

    char a = 'C';                       //single character %c
    char b[] = "Reem";                  //array of charcters %s

    const float PI =3.14159;            //constant fixed value that cannot be altered by the program during execution

    float c = 3.141592;                 //4 bytes (32 bit precision)6-7 digits %f
    double d = 3.141592653589793;       //8 bytes (64 bit precision)15-16 digits %lf

    bool e = true;                      // 1 byte (true or false) %d

    char f =10;                       // 1 byte(-128 to +127), uses ASCII %d or %c
    unsigned char g = 255;              // 1 byte (0 to +255), anything beyond is overflow resets to 0 %d or %c
    
    short int h = 32767;                // 2 bytes (-32,768 to +32,767) %d
    unsigned short int i = 65535;       // 2 bytes (0 to ,+65,535) %d

    int j = 2094569302;                // 4 bytes (-2,147,483,648 to +2,147,483,647), no decimal %d
    unsigned int k = 485394720;  // 4 bytes (0 to +4,294,967,295) %u

    long long int l =  997766656454032799;// 8 bytes (-9 quintillion to +9 quintillion) %lld
    unsigned long long int m = 8987865444357765599U;// 8 bytes (0 to +18 quintillion), adding U  suppresses the error message  %llu

    printf("%c\n",a);            // char
    printf("%s\n",b);            // character array (string)
    printf("%f\n",c);            // float
    printf("%lf\n",d);           // double
    printf("%d\n",e);            // bool
    printf("%c\n",f);            // char as numeric value
    printf("%d\n",g);            // unsigned char as numeric value
    printf("%d\n",h);            // short
    printf("%d\n",i);            // unsigned short
    printf("%d\n",j);            // int
    printf("%u\n",k);            // unsigned int
    printf("%lld\n",l);          // long long int
    printf("%llu\n",m);          // unsigned long long int





     
}