#include <stdio.h>

double square(double x){    //if returning anything write its datatype 
                            //instead of writing void
                            //a double write double instead of void 
                            //likewise write int if returning int

    double result = x*x;
    return result;
    //or write return x*x;
}
int main(){                 //same with main() function we write int cause
                            //we return zero

    double x = square(3.14);
    printf("%lf", x);

    return 0;
}