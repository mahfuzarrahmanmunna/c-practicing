#include<stdio.h>

int main(){
    //  decleare variables
    int n1, n2, Addition, Subtraction, Mult, Div;
    // take input
    printf("Enter first Number : ");
    scanf("%d", &n1);
    printf("Enter second number : ");
    scanf("%d", &n2);

    // perfrom operations
    Addition = n1 + n2;
    Subtraction = n1 - n2;
    Mult = n1 * n2;
    Div = n1 / n2;

    // display result 
    printf("Addition: %d\n", Addition);
    printf("Subtraction %d\n", Subtraction);
    printf("Multiplication : %d\n", Mult);
    printf("Division : %d\n", Div);

    return 0;   

}